Budokai 3 Access 1.3.0 (nightly)

A screen reader mod for Dragon Ball Z Budokai 3 on PC. It speaks through
your screen reader (NVDA, JAWS and others), or the Windows voice if none is
running.


WHAT YOU NEED

- The Budokai 3 HD PC port by NovaPowers. This version was tested with
  port 1.5.7.2. If you have an older port, even 1.4, the mod offers to
  update it for you (see UPDATES below).
  https://github.com/novapowers0/DBZ-Budokai-3-HD-Collection/releases
- Your own copy of the game, USA version, set up as the port explains.
  Get the game running first, then add this mod. SETUP-GUIDE.txt on the
  mod's GitHub page explains the whole setup in English.


INSTALL

1. Unzip Budokai3Access-1.3.zip into the game folder, the folder with
   dbz3.exe. It replaces any older Budokai 3 Access there.
2. Run "Play Budokai 3 Access.exe" from that folder.

If Windows says "Windows protected your PC", choose "More info", then
"Run anyway". This shows for new programs that are not from a big company.

That's it. Always start the game with "Play Budokai 3 Access.exe". The game
starts straight away and you should hear "Budokai 3 Access loaded".
(The port's launcher is skipped. See THE PORT'S SETTINGS below.)


UPDATES

Every time you start it, "Play Budokai 3 Access.exe" checks the mod's
GitHub page for two things:

- a newer Budokai 3 Access;
- a newer game port, but only up to the port version the newest mod was
  tested with. A port release that breaks something the mod reads does not
  reach you before the mod has been checked against it. If you update the
  port yourself to something newer, it is left alone.

This is a nightly build: it is offered the newest nightly builds. Each
stable release is offered too, so you never end up behind it.

If there is something new, a box says what it is (and what's new in the
mod). Yes updates now, No asks again next time, Cancel skips that version.
The port download is about 220 MB: you hear a rising tick and the
percentage every tenth, then "The game port is updated". Your saves,
settings, mods and the mod's own settings are kept. The port moves its own
old files aside the first time it starts (folder _respaldo_actualizacion).
After a mod update the game says "Budokai 3 Access updated to version ...".

Close the game before starting "Play Budokai 3 Access.exe", or the update
cannot replace the files. With no internet the check gives up in a few
seconds and the game starts as usual. To turn the check off, use the mod
settings menu (F11, see MOD SETTINGS).


MOD SETTINGS

F11 opens the mod settings menu (controller: hold LB and click the left
stick). It holds every setting of the mod in one list:

- Fight distance sound: clicks, subtle hum, steady tone or off. Two clicks
  play as a sample when you pick clicks.
- Opponent height in the distance sound: on or off.
- Ring edge knock: on or off.
- Ultimate meter tone: on or off.
- Health warnings: on or off.
- Fight announcements (Ready, Fight, K O, first attack...): on or off.
- Dragon Rush, Fusion and Potara calls: on or off.
- Dragon Universe guide beep: on or off.
- Dragon World story text: every line, only lines without a voice, or off.
- Dragon World enemy moves: on or off.
- Dragon World button hints: on or off.
- Button names: Xbox or PlayStation.
- Mod sound volume: 10 to 200 percent (you hear a short tone at the new
  level).
- Check for updates when starting: on or off.

Up and Down arrows (or the D-pad, or the left stick) choose a setting; Left
and Right change it, and so do Enter and the A button. F11, Escape or the B
button closes the menu. While it is open the game does not get your key
presses or buttons, but it keeps running, so open it in a menu or with the
game paused, not in the middle of a fight. Each change is saved at once.
The quick keys still work too: Shift+F6, Shift+F12, Page Up and Page Down.


NEW IN 1.3.0 (PORT 1.5.7.2)

- Updates for the mod and the game port, offered when you start the game
  (see UPDATES). Players on port 1.4 are taken straight to 1.5.7.2.
- Dragon World, Budokai 2's story board (HUB > Gateway > Budokai 2), is
  read: the map and every way on, the turns, the story with who speaks,
  the fights' rules, skills, wishes and results. See DRAGON WORLD below.
- The fight distance sound is now clicks: faster the closer the opponent
  is. The hum and the steady tone are still there in the settings.
- F11: the mod settings menu with every setting in one place, and a switch
  for every sound and announcement of the mod.
- Edit Skills, Skill List: each skill by name, its slots, "not owned" for
  the ones you don't have, and its place in the list.
- The Dragon Universe guide beep setting is now remembered.
- The Practice menu says Practice or Training, then Kami's description.
- Dragon Rogue (HUB, page 2): the challenge list with rules, records and
  prizes, the fighter, the daily challenge, the help pages and the end of
  each run are read. The fights are normal fights.
- Dragon Budokai Survivors (HUB, page 2): the title, shop, collection,
  achievements, options, how to play, fighter and stage choice, and the
  result are read. On a level up each card is said whole: name, rarity,
  level and what it does. Health is said when it falls below half and below
  a quarter. There are no sounds yet for the enemies, gems and attacks on
  the field.
- The button hints on all the port's screens now name the button:
  "A: Retry", "B: Quit", "View button: Next tab".
- Labels and their numbers are said together ("Health 100"), and a loading
  count is said at each quarter instead of at every step.
- Closing a port screen back to the main menu says the row you are on.
- F9 now belongs to the port (it hides the on-screen display); the mod no
  longer listens to it.


NEW IN 1.2.0 (PORT 1.5.6)

- The mod now loads through the port's own plugin support, which
  NovaPowers added for this mod. It no longer replaces any of the port's
  files. "Play Budokai 3 Access.exe" puts the mod in the plugins folder and
  turns the port's "Code plugins" setting on. See HOW THE MOD LOADS.
- Dragon Tactics (HUB, page 2): its menu, Options ("Prep timer: Off, 1 of
  5"; left and right say the new value) and How to play are read. The board
  itself is not read yet. The fight sounds
  and fight messages stay quiet while Dragon Tactics is open (it runs a
  hidden fight behind its board).
- Online's new screen: "1 VS 1" or "TAG TEAM 2 VS 2", then Create a room,
  Join with a code, Find a match and Advanced, each with its description.
- Stage select: the music line ("Music: Original"), changed with LB and RB.
- On the character wheel the port now shows "Normal" or "Custom" in a box.
  The mod says it once and no longer mistakes it for a menu, so F2 reads
  the game's screen there again.

- Extra fighters the port still lists as work in progress are said with
  "unfinished" after their name on the wheel:
  Gogeta SS4: after one of his special moves he can stop responding
    (the game keeps running, but you can't move or use the pause menu).
  Goku GT, Vegeta GT, Vegeta (Saiyan Saga) and Goku Black: some Ki +
    direction specials may not come out (a known port issue). Goku Black
    also speaks with Goku's voice.
  Android 19, Dodoria and Zarbon: battle cries only, no voice lines.
  Burter, Guldo and Jeice: no voice lines, and their battle cries come
    from Super Dragon Ball Heroes World Mission, which is in Japanese.
  English voices for the Ginyu Force, Zarbon, Dodoria and Android 19 exist
  in Budokai Tenkaichi 3. The port can take them from your own copy of
  that disc, but these mods don't do it yet.
- If you installed the Infinite World fighters (Gogeta SS4, Goku GT,
  Vegeta GT, Baby, Pan, Pikkon, Super 17, Great Saiyaman 2) before port
  1.5.6, rebuild them: some of their ultimates crash the game in the old
  build. Port 1.5.6 makes them again from your Infinite World disc with
  their own moves, ultimates and English voices.

- Babidi's Spaceship (HUB > Gateway, needs your Budokai 2 disc) is read:
  how many players; the floor list with each floor's rules ("Floor 3,
  hits: 99 seconds to land as many hits as you can. 4 Kili for each
  hit."); your fighter and the opponent on the wheel (LB, RB change page);
  Normal, Custom, Edit Skills; the stage; the fight; and afterwards the
  result ("Result: 34 seconds, 68 Kili"), the ship bar and any prize
  ("Prize: Dabura, new"). Leaving the ship goes to the Budokai 2 main menu,
  which is read too (Dragon World, Duel, World Tournament, Practice, Edit
  Skills, Options, Babidi's Spaceship). The ship's Babidi speech bubbles
  and the prize cards' text are pictures and are not read.

- Legend of Hercule (HUB, needs your Budokai 1 disc in the port's
  ps2_games folder) is read from start to end: the title ("Press START"),
  the difficulty board (Novice, Adept, Advanced: up and down), and before
  each challenger from the 2nd, Hercule's talk from the disc, what he
  thinks, the rule of the next fight and your points ("Challenger 3 of 11:
  Krillin. Hercule: ... Fight Krillin without recovering Health!"). Then
  the fight ("2nd challenger: Hercule versus Tien"; the five Cell Jrs. are
  "1 of 5" to "5 of 5"), the points after a win ("You won! 1499 points
  this challenger. Total 1499."), "Hercule is down! A to retry, B to quit"
  after a loss, and the ending's total. The cut-scenes' subtitles are
  read; fight calls (Ready, Fight, Ring out) stay quiet during the
  scenes, which the port plays as hidden fights. The password at the end
  was for a 2002 website and is skipped.
- Vegeta's Namek saga (HUB > Gateway, Budokai 1) is read: who speaks and
  what they say, the fight card ("Vegeta versus Zarbon") and Retry or
  Quit after a loss. It needs Zarbon from Budokai 1. Install Zarbon from
  Nova's Mods with "Budokai 3 Access Mods.exe" (see NOVA'S MODS below):
  he is that same Budokai 1 port, and "Play Budokai 3 Access.exe" marks
  him (and Dodoria) the way the saga expects, so no Mod Kit import is
  needed. (The Mod Kit import would also need a Budokai 3 PS2 disc, and
  the Kit can't be used with a screen reader.) Without Zarbon the row
  says "unavailable".

Known limits in 1.2.0:
- Port bug: on Dragon Tactics' start menu, A (Space on the keyboard) often
  does nothing. The press also ends the port's camera scene behind the
  menu, and the menu misses it. Options usually opens; Play and How to
  play mostly don't.
- More than 24 extra fighters puts the wheel into pages: LB and RB say
  "Characters 2/2" and then the fighter under the cursor. The page's
  fighters take turns in the same spots on the wheel, and the mod names
  whoever is in the spot on the page you are on.
- Starting form (LT, RT on the wheel): start the fight already
  transformed. The mod says "Start in form 1, ki 2", or, when the
  transformation's capsule isn't in the skill list you will pick, "Form 4
  not available, you start in normal form. Put Super Saiyan 3 in this skill
  list to use it". Pick Custom and put that capsule in to use the form.
- Port bug: after the first fight, the wheel's page line and form picker
  disappear (LB, RB and LT, RT stop working there) until the game is
  restarted.


NEW IN 1.1 (PORT 1.5)

The port's own new screens are read: as you move, the highlighted row is
said with its place ("HOST A MATCH, 1 of 5"), rows you can't pick yet say
"unavailable", and the description under it follows. F2 reads the whole
screen, F5 the highlighted row.

- Main menu: HUB is the 8th row (up from Dragon Universe, or down from
  the last row).
- HUB: every mode by name with its description, page 1 and 2 (LB, RB).
- Dueling: ONLINE is the 5th row (down from Computer versus computer). On
  ports before 1.5.6 its screen says which of the 4 steps you are on
  ("Step 1 of 4, HOST OR JOIN"), and reads the room code, port and delay
  rows, the connection status and the messages.
- Tag Team: the 1P versus computer rows, team size and points, team
  picking on the wheel, and the partner cards in the fight (including KO).
- Tower, Survival, Kumite, Mission 100 and Gateway: their lists and
  descriptions.
- Hero Mode: the tutorial pages, the creator's tabs (LB, RB: Appearance,
  Combat, Progress) and each row with its setting ("Body", "Goku"); left
  and right say the new setting.
- Picking a PS2 disc (Gateway, HUB): when the port's file window opens,
  the mod brings it to the front and says "File window open". If it can't,
  it tells you the window is behind and Alt+Tab reaches it.
- Laboratory: the rows (fighter, rival, dummy, frame capture), the last
  fight box and the hit table (so far tested only before any practice).
- Character select: the transformation picker (LT, RT) and the extra
  fighters from Nova's Mods (Janemba, the Ginyu Force, the Infinite World
  pack and the rest) by name.
- Stage select: the stages the port builds from your Budokai 2 disc, by
  name in English.

Known limits:
- Online play: on ports before 1.5.6 it probably fails between a player
  with this mod and one without it, because the port checks that both
  players have the same program files and the mod's old loader is one of
  them. From 1.5.6 the mod leaves the port's files alone, so this should
  be solved, but it is not tested yet (needs two PCs).
- The Infinite World map opens and its menus read, but the map itself is
  not read yet.
- With the USA Budokai 2 disc the port can't load the ship's
  and the Budokai 2 board's graphics (it looks for DATA_UK.AFS, the USA
  disc has DATA_US.AFS). Workaround: extract the disc's files (7-Zip
  opens the ISO) into a folder named "Budokai 2" inside the game's
  ps2_games folder, copy USR\DATA_US.AFS in it as USR\DATA_UK.AFS, and
  delete ps2_games\Dragon Ball Z Budokai 2.ruta (your earlier ISO
  choice, which would win over the folder). The file DUMMY.DAT is
  padding and can be left out.
- Some of the new fighters still play and sound rough; that's the port's
  work in progress.
- Port bug with the USA Budokai 1 disc: the port looks for the European
  file names (USR\DATA_EN.AFS and USR\ADX_JP.AFS; the USA disc has
  DATA_US.AFS and ADX_US.AFS). Legend of Hercule still plays and the mod
  reads all of it, but the port shows its own plain screens in place of
  the disc's pictures, a shorter round 1 scene, and no Budokai 1 voices or
  music. Renaming the files is not a fix for the sound: the USA audio file
  is numbered differently, so the port would play the wrong clips.
- Port bug with the USA disc: the stages from your PS2 Budokai 2 and
  Infinite World discs are not built, because the port looks for
  us\data_eng.afs, a file only the European disc has. Until the port is
  fixed, a copy of us\data_usi.afs named data_eng.afs in the same folder
  works around it.
- Names the port shows in Spanish for some Nova's Mods fighters and stages
  are said in English by the mod for the ones it knows.


PLAYING WITH A KEYBOARD

No controller is needed. "Play Budokai 3 Access.exe" turns on the port's
keyboard controls (a controller still works too). The keys:

Move (left stick)        W A S D
Punch (X button)         L
Kick (A button)          Space
Guard (B button)         Backspace
Ki (Y button)            P
D-pad                    Shift + arrow keys
Right stick              Arrow keys
LB / RB                  1 / 3
LT / RT                  Q / E
Start                    Enter
Back                     Z
Left stick click (L3)    F
Right stick click (R3)   K

In menus, Space (A) picks and P (Y) goes back. Where the mod names
controller buttons, X is L, Y is P, A is Space and B is Backspace.
In Dragon Rush, Fusion and Potara the mod says actions instead (Punch, Kick,
Guard, Ki); press whatever key or button does that action in your layout.
To change the keys, see THE PORT'S SETTINGS below.


PLAYSTATION CONTROLLERS

PS4 and PS5 controllers work. The port normally reads only Xbox
controllers, so the first time you run "Play Budokai 3 Access.exe" it
switches the port to its SDL controller support, which reads PlayStation
and Xbox controllers.

Press Shift+F12 to hear PlayStation button names instead of Xbox ones:
Cross, Circle, Square, Triangle, L1, R1, L2, R2, Options and Share. The
game's own texts ("Press START button", "Skills: X button") are read with
them too. Press Shift+F12 again to go back; the mod remembers your choice.

To set it by hand, close the game, open dbz3_user.toml in the game folder
in Notepad and make sure these two lines read:
input_backend = "sdl"
dbz3_input_backend = "sdl"
If you want the old Xbox-only mode back, choose XInput as the controller
backend in the port's launcher (see THE PORT'S SETTINGS below for how to get
the launcher back); the mod will not switch it again.


HOW THE MOD LOADS

Port 1.5.6 and later: the mod is a code plugin, plugins\Budokai3Access.dll
in the game folder, and the port loads it when its "Code plugins" setting
is on (dbz3_plugins = true in dbz3_user.toml). "Play Budokai 3 Access.exe"
copies the plugin there and turns the setting on every time you start the
game with it, so nothing else is needed. If an earlier version of the mod
had replaced the port's rexgpu-xenos.dll, it puts the port's file back.

Older ports: the mod's loader takes the place of the port's graphics
plugin, rexgpu-xenos.dll (the port's own file is kept as
rexgpu-xenos-original.dll). Windows Defender has wrongly flagged that
loader before; the plugin way avoids it.


THE PORT'S SETTINGS

The port has its own launcher window with its settings, but it is drawn by
the game and screen readers see an empty window (Tab moves around it, but
nothing is spoken). So the first time you run "Play Budokai 3 Access.exe" it
sets the game to skip the launcher and start straight away.

From port 1.5.6 the mod starts only when the game itself starts, so it
can't read the launcher. You don't need it: Nova's Mods are installed with
"Budokai 3 Access Mods.exe" (below), and a PS2 disc can be picked inside the
Gateway (A on a mode that asks for it opens a normal Windows file box, which
the mod brings to the front) or linked by hand, see the Budokai 2 notes.


NOVA'S MODS (EXTRA FIGHTERS, COSTUMES, STORIES)

"Budokai 3 Access Mods.exe" in the game folder installs the port's official
extra content (Zarbon, Dodoria, Android 19, Janemba, the Ginyu Force, Goku
Black, costumes, Frieza's Story, the HD texture packs) in a plain console
window your screen reader reads. Close the game first.

It lists every mod with a number, its kind and whether it is installed
("installed, update available", "not installed"). Type a number and press
Enter: it reads the mod's description and size; then I installs or updates
it, R removes it, Enter alone goes back. Enter alone on the list finishes.
It downloads from the same place as the port's launcher, with the key that
comes with the port (novas_mods.key), checks the file, and keeps any copy it
replaces or removes in the mods_respaldo folder (nothing is deleted). When
you finish it updates the game's character list, which the port's launcher
would do when you press PLAY. Then start the game with "Play Budokai 3
Access.exe" as usual.

You can change the settings in the file dbz3_user.toml in the game folder
instead. Close the game, open the file in Notepad, change or add a line and
save. Use the lines that start with dbz3_: when the game starts it writes the
other lines over from them. If a line is already there, change it rather
than adding a second copy.

Screen mode ("windowed", "borderless" or "exclusive"):
dbz3_fullscreen_mode = "borderless"
Frame cap:
dbz3_frame_cap = 60
Language (1 English, 2 Japanese, 3 German, 4 French, 5 Spanish, 6 Italian;
the mod only reads English):
dbz3_language = 1
Keyboard keys, one line per controller button, for example X on the J key:
dbz3_keybind_x = "J"
The buttons are a, b, x, y, start, back, left_shoulder, right_shoulder,
left_trigger, right_trigger, dpad_up, dpad_down, dpad_left, dpad_right,
lstick_up, lstick_down, lstick_left, lstick_right and the same for rstick.
Keys are written like "J" or "Return".

To get the launcher back (for example for a sighted helper), change this
line to false:
dbz3_skip_launcher = true
The mod will not turn it on again.


STARTING THE GAME

"Play Budokai 3 Access.exe" checks the mod is installed, repairs it if a port
update replaced its loader, and starts the game. Make a desktop shortcut to
it if you like. On the first menu the mod says New Game, Load Game or
Continue as you move (Continue goes back to the main menu).


WHAT SHOULD SPEAK

- Text on screen: menu descriptions, the character on the select wheel,
  messages such as "Load successful", option values in the pause menu, skill
  names when a fighter uses a skill, and story and tutorial text. Budokai 3
  draws all its text as pictures, so the mod carries the words of every text
  picture on the disc, read with text recognition. A few may have small
  mistakes; please report any you hear.
- Stage select: the stage under the cursor and its place in the list, for
  example "Plains, 5 of 6"; "Random stage" for the question mark. Only
  stages you have unlocked are in the list.
- Character select: "Character select" when it opens, the fighter you scroll
  to, and in the Normal, Custom, Edit Skills choice the item and its
  position, for example "Custom, 2 of 3".
- Fights: Ready, Fight, K O, Time up, Ring out, guard breaks, counters and
  other fight messages. A warning when your health drops below half and
  below a quarter.
- Practice, Training: when a lesson shows the buttons to press ("Try these
  commands"), the mod says them after the teacher's line, for example
  "Command: forward, then forward, then punch and kick". F12 repeats the last
  thing spoken. The Training pause menu is read too.
- Main menu: the mode under the cursor and its place, for example
  "Dueling, 2 of 6" (7 once Dragon Arena is unlocked). Goku's comment on
  each mode is not read.
- New Game / Load Game / Continue (after the title): the item and its place,
  without the comments.
- World Tournament: the course and its rounds, for example "Adept, 4 rounds,
  locked, 2 of 3" (Cell Games joins the list once unlocked), then "Number of
  players: 1". The announcer's lines are not read. The Cell Games arena has
  walls instead of a ring, so there is no edge knock there.
- Dragon Arena (once unlocked): who fights, for example "1 P versus
  computer, 1 of 3", then the character select with name and level, as in
  Dragon Universe (F5 adds experience and the seven stats).
- Options: the category or setting under the cursor and its value, for
  example "COM Level: Weak" or "Music Volume: 100 percent", and the new value
  when you change it with left or right. F5 repeats it.
- Controller (in Options): the row and its value ("Config: Custom",
  "Vibration: Off"), and the whole button layout when the screen opens, for
  example "Y Kick, B Ki, A Guard, X Punch". In Custom, hold a button and press
  the D-pad: you hear that button's new action, for example "X: Guard". F5
  reads the row and the whole layout again.
- Menus: Dueling (who plays), the Edit Skills menu, the Skill Shop (your
  Zenie when it opens, then the tab, then each skill with its price and
  position, for example "Masenko, 1500 zenie, 1 of 3"; after you buy
  something, how much you have left; F8 or F5 says your Zenie again), the pause menu in every mode, the menu after a match, and the
  Exit yes or no question. In the Practice pause menu each option says its
  setting, for example "COM action: Guard 1, 2 of 11", and the new setting
  when you change it.
- Skill list in the pause menu (Refer to Skills, Skill List): each move with
  its cost and its button command, for example "Kamehameha. 1 Ki gauge
  consumed. forward kick, punch, punch, punch, ki. 3 of 5". Commands use
  punch, kick, guard and ki for the four attack buttons, and forward, back,
  up and down for the stick or D-pad.
- Dragon Universe character select: the character under the cursor and
  their level, for example "Krillin, level 0". F5 adds experience, what is
  needed for the next level, and the seven stat levels.
- Dragon Universe Bonus screen (Dragon Universe title menu, Bonus): "Bonus"
  when it opens, then the item as you press left or right, for example
  "Memories of Goku, 1 of 41". There are 41 items, the "Memories of"
  capsules plus one more at the end. Items you have not unlocked say
  "Locked", the same as the question marks on screen.


ULTIMATE ATTACKS

When an Ultimate attack starts you hear "Ultimate! Press as the tone tops
out, 3 presses". Each side has a meter that sweeps up and starts over,
almost twice a second, for 4 seconds. Your score is where the meter is when
you press, so the best press is just before it starts over. A tone climbs
with your meter and a soft low beat marks each start: press as the tone
reaches the top, just before the beat. Too late and the meter has already
started over, which scores almost nothing. You get 3 presses; each press
clicks. At the end you hear both scores and who won (100 per press is
perfect). The distance sound is quiet for the whole Ultimate.


DRAGON RUSH

When a Dragon Rush starts you hear "Dragon Rush! You attack" or "You
defend". Each exchange then says what you can press, for example
"Attack 2: Kick, Guard, Ki" or "Guess 1: Punch, Kick, Guard, Ki" (an action
the attacker has already used is left out, because no one can pick it
again). These are actions, not buttons: press whatever does Punch, Kick,
Guard or Ki on your controller. You have about 3 seconds. A short click
means your pick counted. After both have picked
you hear both picks and the result, for example "You Punch, opponent Ki.
Hit!". The defender stops the rush by guessing the same one.


FUSION AND POTARA

Fusion skills (Fusion <Gotenks>, <Gogeta>, <Super Saiyan 4 Gogeta>) and
Potara <Vegito> are used like an Ultimate: in Hyper Mode, press P+K+G+E
again. Each starts a short button game.

Fusion: you hear the five actions to press in order, for example "Fusion!
Press Kick, Guard, Punch, Ki, Punch". They change every time. Presses only
count after a low beep about a second in (earlier presses are ignored, not
mistakes); then you have 3 seconds. Each right press plays a note a step
higher. One wrong press ends it. You hear "Fusion success!", or "Wrong button, fusion
failed" or "Too slow, fusion failed" with how many you got right. A failed
fusion gives a weaker fused fighter (fat Gotenks).

Potara <Vegito>: works like one Dragon Rush exchange. You hear "Potara! Pick
a button, opponent guesses". After the low beep press Punch, Kick, Guard or
Ki within 2 seconds; a click means it counted. If the opponent guesses the
same one the Potara fails, and you can't try it again that fight. Then you
hear both picks and "Potara success!" or "Guessed, Potara failed". When the
opponent uses one on you, you hear "Opponent's Potara! Guess their button".
Potara <Kibitoshin> has no button game.

Like Dragon Rush, these games are spoken as actions (Punch, Kick, Guard, Ki),
so they are right for any controller, custom layout or the keyboard.

DISTANCE SOUND

During a fight soft clicks tell you how far away the opponent is: about two
a second from across the stage, up to twelve a second when you are touching.
They come from the opponent's side of the screen. When the opponent is above
you the clicks are higher, when below, lower. They start at "Fight!", stop
when the round ends, and are quiet while the game is paused.

Shift+F6 in a fight (or in any menu) switches between four settings, and the
mod remembers your choice:
- Clicks (the default, described above).
- Subtle hum: a low murmur when far apart, a soft mid hum when touching. A
  soft chirp slides up every so often when the opponent is above you, and
  down when below.
- Steady tone, the louder one from earlier versions (as in Tekken 3
  Access): high when touching, two octaves lower when far, reedy when the
  opponent is on your left and smooth on your right.
- Off: no distance sound at all. The ring edge knock, the Ultimate meter
  and the Dragon Universe guide beep still play, and F6 still tells the
  distance in words.

In World Tournament you are sometimes player 2. The mod checks which side
you control in every match, so the tone, F6, F8, the health warnings, the
Ultimate meter and messages like "first attack" are always about you.

Ring edge (World Tournament Stage only, the stage with a ring): a short, loud
knock from the side of the nearest edge of the ring, once you are within
about half the ring's width of it. It knocks faster and louder the closer you
are, from about twice a second up to a rapid rattle right at the edge. A hard
hit from inside that range can knock you out of the ring. F6 tells the edge
in words.


DRAGON UNIVERSE (STORY MAP)

Flying: left stick up flies forward (it keeps some momentum). Right stick
left and right turns you; right stick up and down tilts the view. Y opens
the map and Dragon Radar, Back shows help, Start opens the field menu
(Edit Skills, Check Status, Save or Quit), which the mod reads.

Places and story events are markers. To enter one, get within about 3000
units, press RB for Ki Search, and turn until it is in front of you. The
game shows its name, the mod says it with the distance, for example
"Plains. 692 units, A to go there". Press A to go in. Some markers start a
story scene or battle; others are cities and landmarks.

Hidden spots ("???" on screen) hold Dragon Balls, the Dragon Radar,
capsules and Zenie. Fly towards one; within about 1000 units, while it is
in view, the mod says "Hidden spot here". Press RB for Ki Search, face it,
and when you hear "Hidden spot, ... units, A to take it", press A. If you
fly right over it, it drops out of view; back off a little and face it.
The marker list calls them "Hidden spot", or "Dragon Ball spot" for the
ones that look like Dragon Balls. A spot leaves the list once collected,
and each one only lasts for its part of the story.

When you find a Dragon Ball the mod says how many you have, for example
"Dragon Balls: 3 of 7", and F8 starts with the count. With all seven,
Shenron appears at a later story event (not in every part of the story).
His wishes are read one at a time as you move: "Choose a wish, up and
down, A to choose", then for example "Memories of Goku, 2 of 3". F5
repeats the highlighted wish.

The mod keeps a guide target, at first the story event (the red dot on the
game's map); its name starts with "Story". A beep repeats from the target's
side: high when it is ahead of you, low when it is behind you, brighter when
you are heading straight at it, and faster as you get closer. Turn until the
beep is high, bright and centred, then fly forward. When it is close enough
you hear "Guide target in Ki Search range".

Sometimes the story branches and the map has two or more red dots (for
example on a second run of Goku's story, after the Spirit Bomb on Kid Buu:
carry on the Z story or go to the GT part). The guide then says how many
story events there are, targets the nearest, and names the others, for
example "2 story events. Guide: Story, Plains, ... Also Story, Kami's
Lookout, 2 of 9, F5 or R3 to choose". Story events always come first in
the F5 list, so F5 switches between them.

After a story battle: the Battle Estimation is spoken as one summary (base
experience, each scored item with its points, and the total); F5 repeats
it. Then Level Up: you spend Z points on Health, Ki, Attack, Guard, Arts,
Ability and Com. Up and down choose a stat, right on the stick adds a
point, A finishes, then Yes or No confirms. Each move says the stat, the
points added to it and how many remain; F5 lists them all.

Field menu (Start): Edit Skills, Check Status, Save or Quit are read as you
move. Check Status says your level, experience, how much to the next level
and the points in each stat. Edit Skills opens the Custom Tray: 7 slots,
each capsule takes 1 or more. On the tray, up and down move between slots
("Slot 2: Kaioken, 1 slot"), A opens the capsule list for that slot, B
removes the capsule, X shows its skill card, Y goes back. In the list, left
and right change the tab (Ability, Equipment, Item), up and down move, and
each capsule says its slots and "in tray" if it is already there; A puts it
in. Adding or removing says how many of the 7 slots are used. F5 repeats
where you are with the controls. Skill cards read their button command in
words, for example "After punch, punch, punch, punch: ki."

The map wraps around: fly far enough one way and you come back from the
other side. Distances and directions take the short way round.

In Dragon Universe the keys do this:
F5          Next marker as the guide target: story events first, then the
            rest, nearest first (Shift+F5: previous). It says the name,
            distance and which way to turn, for example
            "2 of 10, Kame House, 5189 units, turn left 40".
F6          Where the guide target is now.
F8          The place you are in and every marker within 3000 units.
Shift+F6    Guide beep off or on (separate from the fight distance sound).

On the controller: clicking the right stick (R3) does F5 everywhere (with
LB held, Shift+F5), and clicking the left stick (L3) does F6.


DRAGON WORLD (THE BUDOKAI 2 STORY BOARD)

HUB, Gateway, Budokai 2, Dragon World. It needs your own Budokai 2 disc.
You and your allies move from space to space around the map, fight whoever
you meet, and look for Dragon Balls, items and skills.

When a stage starts you hear its name and goal, for example "Stage 1, Saiyan
saga. Goal: Get the Dragon Balls before Nappa!". After the opening scene
you pick your allies. The story lines are said with who speaks.

Your turn: "Turn 1. Goku, 3 health bars, 2 moves, space 5". A turn has two
steps:
1. Pick a fighter: D-pad, then A. With only one fighter you can go straight
   on.
2. Pick where to go: each way on the D-pad leads to a space, and the mod
   says which and what is there, for example "up right, space 7: Raditz,
   enemy, 3 health bars". A goes there. X searches the space you are on,
   which uses a move. B goes back to step 1.

Going to an enemy's space starts a fight: "Battle! Goku versus Raditz.
Defeat the enemy!", with the fight's special rule if it has one. Press A.
An enemy on the same space as you can be attacked with A.

Items you pick up, skills you win, health bars gained and lost, fighters who
appear or are out, and the enemies' moves are said as they happen. Things
that are still hidden are not given away, the screen doesn't show them
either: search with X.

F5          Goes through everything you can head for (Dragon Balls, items,
            enemies, allies), nearest first, with the number of steps and
            the first direction. Shift+F5 goes back.
F6          Where you are and every way on from here.
F8          Turn, goal, Dragon Balls and every fighter.
F2          The window that is open.

On the controller: click the right stick (R3) for F5, LB and R3 for
Shift+F5, and click the left stick (L3) for F6.

Y or Start  Pause menu: Exit, Restart Dragon World.
RB          Edit Skills, the game's own screen. Y leaves it.
RT          Status of every fighter. RT again closes it.

With all seven Dragon Balls at the end of a stage, Shenron comes: Start
skips his arrival, A goes on to the wishes, and the D-pad and A choose one.
The wishes and the prize cards are read as you move. The F11 menu has
three settings for this board: story text, enemy moves and button hints.


SOUND DELAY

The port keeps a small queue of game sound. "Play Budokai 3 Access.exe" sets it
shorter (the line "audio_maxqframes = 3" in dbz3_user.toml), which takes
about 25 ms off every game sound: a menu click now comes about 105 ms after
the key press instead of 130. Most of what is left is the game itself
reacting to the button. The mod's own sounds come out right away. If you
ever hear crackling, change the line to "audio_maxqframes = 8" (the port's
own setting); the launcher keeps any value you write there.

KEYS

F2          Read all text on screen again.
F5          Read the highlighted menu item (where the mod knows the menu).
F6          Distance to the opponent in words, for example
            "mid range, to your right, 27 units, above you".
Shift+F6    Distance sound: clicks, subtle hum, steady tone or off.
F8          In the Skill Shop: how much Zenie you have.
            In a fight: health and ki of both fighters, for example
            "You: health 77 percent, ki 3.0 bars. Opponent: health 100
            percent, ki 3.3 bars."
F11         Mod settings menu (controller: hold LB, click the left stick).
F12         Repeat the last thing spoken.
Shift+F12   PlayStation or Xbox button names.
Page Up     Mod sounds louder (distance tone, edge, guide beep, meters), 10
            percent a step up to 200 percent. Remembered between sessions.
Page Down   Mod sounds quieter, down to 10 percent.

The game port uses F1 (quick menu), F3 (frame rate), F4 (settings),
F7 (achievements), F9 (hide the on-screen display) and F10 (developer
overlay), so the mod stays off those.


NOT DONE YET

- Dragon Universe: the Dragon Radar and the map screen are not read yet.
- Dragon Budokai Survivors: sounds for what is on the field.
- Dragon Tactics: the board.
- A sound for dodging.


ORIGINAL MUSIC (OPTIONAL, NOT INCLUDED)

The HD Collection replaced the original American soundtrack from the PS2
release. If you own the PS2 version of Budokai 3 (USA), the separate
program "Budokai 3 Original Music" puts the old music back from your disc:
https://github.com/BlindChallengerX/BudokaiAccess/releases/tag/music-1.0
The music is not included here and the mod works the same without it.


REMOVING THE MOD

Port 1.5.6 and later: in the game folder, delete plugins\Budokai3Access.dll.
Older ports: delete rexgpu-xenos.dll, then rename
rexgpu-xenos-original.dll to rexgpu-xenos.dll.
You can also delete the Budokai3Access folder and "Play Budokai 3
Access.exe".


IF SOMETHING GOES WRONG

If you start dbz3.exe directly, or switch off "Code plugins" in the port's
launcher, the mod does not load. Start the game with "Play Budokai 3
Access.exe" and it is turned back on.

On ports before 1.5.6, port updates put the port's own rexgpu-xenos.dll
back. That is expected: "Play Budokai 3 Access.exe" puts the mod back each
time you start the game with it.

If a port update changes things the mod relies on, the mod switches itself
off and says so, and the game keeps running without it. Then look for a mod
update.

The mod's log is Budokai3Access\Budokai3Access.log. Please include it when you
report a problem.