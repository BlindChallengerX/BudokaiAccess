"""Writes update/budokai3.json, the file "Play Budokai 3 Access.exe" reads at every start
(src/update.inc). It names the latest mod release and the port version that release was
tested with. Commit it to the branch players of that channel follow (MOD_CHANNEL in
src/version.h: nightly or main; a stable release goes to both) AFTER the release and its zip are published:
players' launchers act on it as soon as it is on GitHub.

  python tools/make_update_json.py --mod 1.3.0 --zip out/release/Budokai3Access-1.3.zip \
      --tag v1.3.0 --notes out/release/notes-1.3.0.txt --port 1.5.7.2

Port: the Windows zip of that tag on novapowers0/DBZ-Budokai-3-HD-Collection; its SHA-256 and
size come from the GitHub API (gh), or --port-zip FILE to hash a downloaded copy.
--base-url replaces the GitHub download links (local testing: http://127.0.0.1:8765/).
"""
import argparse, hashlib, json, os, subprocess, sys

REPO = "BlindChallengerX/BudokaiAccess"
PORT_REPO = "novapowers0/DBZ-Budokai-3-HD-Collection"


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for block in iter(lambda: f.read(1 << 20), b""):
            h.update(block)
    return h.hexdigest()


def port_asset(version):
    name = f"DBZ-Budokai-3-HD-Collection-v{version}.zip"
    out = subprocess.run(["gh", "api", f"repos/{PORT_REPO}/releases/tags/v{version}"],
                         capture_output=True, text=True, encoding="utf-8", check=True).stdout
    for a in json.loads(out)["assets"]:
        if a["name"] == name:
            return name, a["browser_download_url"], (a.get("digest") or "").replace("sha256:", ""), a["size"]
    sys.exit(f"port release v{version} has no {name}")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--mod", required=True)
    ap.add_argument("--zip", required=True)
    ap.add_argument("--tag")
    ap.add_argument("--notes")
    ap.add_argument("--port", required=True)
    ap.add_argument("--port-zip")
    ap.add_argument("--base-url")
    ap.add_argument("--out", default=os.path.join(os.path.dirname(__file__), "..", "update", "budokai3.json"))
    a = ap.parse_args()

    zip_name = os.path.basename(a.zip)
    mod_url = (a.base_url + zip_name) if a.base_url else f"https://github.com/{REPO}/releases/download/{a.tag or 'v' + a.mod}/{zip_name}"
    notes = open(a.notes, encoding="utf-8").read().strip() if a.notes else ""
    if a.port_zip:
        pname, purl = os.path.basename(a.port_zip), None
        psha, psize = sha256(a.port_zip), os.path.getsize(a.port_zip)
    else:
        pname, purl, psha, psize = port_asset(a.port)
    if a.base_url:
        purl = a.base_url + pname
    elif not purl:
        purl = f"https://github.com/{PORT_REPO}/releases/download/v{a.port}/{pname}"
    if not psha:
        sys.exit("no SHA-256 for the port zip: pass --port-zip with a downloaded copy")
    data = {
        "mod_version": a.mod,
        "mod_url": mod_url,
        "mod_sha256": sha256(a.zip),
        "mod_notes": notes,
        "port_version": a.port,
        "port_url": purl,
        "port_sha256": psha,
        "port_size": psize,
    }
    os.makedirs(os.path.dirname(os.path.abspath(a.out)), exist_ok=True)
    with open(a.out, "w", encoding="utf-8", newline="\n") as f:
        json.dump(data, f, indent=2, ensure_ascii=False)
        f.write("\n")
    print(os.path.abspath(a.out))
    print(json.dumps({k: v for k, v in data.items() if k != "mod_notes"}, indent=2))


if __name__ == "__main__":
    main()
