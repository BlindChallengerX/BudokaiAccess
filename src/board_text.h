/* Budokai 2 text that is only in pictures on the disc, written out once (board.c).
 * k_b2line: Dragon World story lines, keyed by the DATA_US.AFS entry of the scene and the picture number.
 * k_b2skill: the "Skill Z" cards by Budokai 2 skill number: name, effect, how to use it, notes, who can use it. */
typedef struct { short scene, pic; const char *text; } B2Line;
static const B2Line k_b2line[] = {
    { 155, 14, "Long ago, seven Dragon Balls were forged, which when gathered together would summon the Eternal Dragon to grant a single wish. The quest for these magic orbs is a perilous one -- one that Goku has faced all too often." },
    { 155, 15, "For over time... The allure of the Dragon Balls has attracted a host of powerful villains." },
    { 155, 16, "In order to protect the Earth, and to prevent the Dragon Balls from falling into evil hands Goku has thrown himself into battle." },
    { 155, 17, "And always, he is fueled by a single, burning desire - to be the best!" },
    { 207, 0, "So this is the planet where Kakarot is supposed to be?" },
    { 207, 1, "Yeah... and those Dragon Ball things have to be on this planet as well." },
    { 207, 2, "First, how about we exterminate the people on this planet with the Saibamen?" },
    { 207, 3, "This soil should grow some fine Saibamen." },
    { 207, 4, "Raditz, you hunt for Kakarot! I'll search for the Dragon Balls and deliver them to Master Frieza." },
    { 207, 5, "Fine, it's done." },
    { 208, 0, "Fwa ha ha ha! I've got the Dragon Ball!" },
    { 209, 0, "All right! I got the Dragon Ball! Time to go looking for the next one!" },
    { 210, 0, "It looks like Nappa and Raditz have been done in." },
    { 210, 1, "I guess it's up to us, the Ginyu Force, to take care of this once and for all." },
    { 211, 0, "Ugh, I can't believe I, Frieza, was attacked and hurt by those scum-of-the-earth idiots." },
    { 211, 1, "Don't even think the battle is over!" },
    { 211, 2, "Members of the Ginyu Force! We're leaving here for now!" },
    { 211, 3, "Ha!" },
    { 211, 4, "You can't get away, Frieza!" },
    { 212, 0, "Just this once, I'm going to help you out. Otherwise I'm afraid we won't beat Frieza." },
    { 212, 1, "But don't you forget! Some day, I will settle the score between us!" },
    { 212, 2, "Yeah, I got ya." },
    { 213, 0, "Darn it! Darn it all!!" },
    { 213, 1, "I warn you, if it comes to me being killed by you, then I'd rather die by my own hand!" },
    { 213, 2, "But I am not going to die! You are the ones who will!" },
    { 213, 3, "I'm going to destroy this planet!" },
    { 214, 0, "Yikes! If I don't get out of here soon, the whole planet's going to explode!" },
    { 214, 1, "Here it is! With this spaceship, I'll escape from Planet Namek!" },
    { 215, 0, "Aw, no!" },
    { 216, 0, "Tee-hee! I was waiting for you." },
    { 216, 1, "Frieza!" },
    { 216, 2, "You got me back on the earth, but your luck won't last forever! Besides, I'm fully recovered." },
    { 216, 3, "I will kill you all, you scum of the earth!" },
    { 216, 4, "Seems like something happened back on the earth. Frieza's looking only at Kakarot." },
    { 216, 5, "He, hee...! I was right to send only Nappa and Raditz there. I have a feeling that we'll succeed in taking advantage of the earth guys." },
    { 216, 6, "Tee-hee! It is I, the Prince of the Saiyans, that will defeat Frieza and have the last laugh." },
    { 217, 0, "Ha ha ha ha! I've finally found you, Goku!" },
    { 217, 1, "Who... who are you!?" },
    { 217, 2, "Hmm... I am Dr. Gero, the scientist of the Red Ribbon Army, which you destroyed." },
    { 217, 3, "Red Ribbon Army?" },
    { 217, 4, "That's right! Thanks to you, the Red Ribbon's dream of world domination was wiped out, and only I remained." },
    { 217, 5, "Since then, I continued my research as to how I could defeat you, Goku. And now, finally, my research is complete!" },
    { 217, 6, "Come!" },
    { 218, 0, "Eh? Saibamen?" },
    { 218, 1, "Hmm... I've selectively bred this sample to create my elite unit!" },
    { 218, 2, "Oh, no..." },
    { 218, 3, "Now, go, my Saiba Rangers! Do away with Goku!" },
    { 218, 4, "Khikhei!" },
    { 219, 0, "Phew, we barely made it." },
    { 220, 0, "See ya." },
    { 221, 0, "Who is that!?" },
    { 221, 1, "Hm hm hm, my name is Cell. I am an Android, created by Dr. Gero." },
    { 221, 2, "Thanks to you, I was able to absorb #17 and #18, and attain my perfect form. I am so grateful!" },
    { 221, 3, "Let's play a little game." },
    { 221, 4, "The rules are simple. All you have to do is catch me and defeat me. I don't care who wishes to play, and if you do defeat me I'll give you the Dragon Balls as well." },
    { 221, 5, "If you don't want to play, fine. I'll just spend the rest of my day killing everyone on Earth--" },
    { 221, 6, "Every last one of them, I can't wait to see their terrified faces...!" },
    { 222, 0, "Ooh, what, here?" },
    { 222, 1, "I can't believe it!!" },
    { 222, 2, "Huh?" },
    { 222, 3, "Strange... Cell's been defeated, but I still feel uneasy." },
    { 222, 4, "Agree. ...This... not from this planet." },
    { 222, 5, "Ah, looks like we have to go check." },
    { 223, 0, "Phew, looks like we are safe..." },
    { 223, 1, "Gee, it was really him." },
    { 223, 2, "Who in the heck are you?" },
    { 223, 3, "So Dr. Gero was right after all. I'm glad he told us before we killed him." },
    { 223, 4, "But is this really Goku? He doesn't look very strong." },
    { 223, 5, "You know it, don't you, #16?" },
    { 223, 6, "...Time has come...I'll kill him" },
    { 223, 7, "This seems about right." },
    { 223, 8, "And what are we doing?" },
    { 223, 9, "We don't want to listen to Dr. Gero, but it'll be amusing if he's indeed Goku." },
    { 224, 0, "You're here, Goku." },
    { 224, 1, "What's this? I sense a strange energy." },
    { 225, 0, "Impressive! You're even stronger than the rumors!" },
    { 225, 1, "Can I ask you why you wanted to fight me? On top of that, just who exactly are you?" },
    { 225, 2, "Very well. The truth is, I am the Supreme Kai." },
    { 225, 3, "Ehhh? I've heard about you from King Kai! The Supreme Kai... You're the Supreme Kai, huh?" },
    { 225, 4, "Goku, the reason I tested your skills was because there is an evil magician that I want you to defeat for me." },
    { 225, 5, "Long ago, the evil magician Bibidi created an incredible monster." },
    { 225, 6, "It was an extraordinarily fearsome creature, named Buu." },
    { 225, 7, "Majin Buu was a monster who was born to do nothing but carry out destruction and slaughter." },
    { 225, 8, "In only a few years, he turned hundreds of planets into rubble." },
    { 225, 9, "Not even his creator Bibidi was able to control how ferocious Majin Buu was." },
    { 225, 10, "Because he was so uncontrollable, he temporarily sealed up Majin Buu in a ball." },
    { 225, 11, "Bibidi then brought the ball here to Earth." },
    { 225, 12, "I then defeated the magician myself, but Bibidi had a son!" },
    { 225, 13, "He was Babidi, a magician as well... With the same evil heart as his father!" },
    { 225, 14, "So in other words, all we have to do is keep this Majin Buu guy from being brought back to life, right?" },
    { 225, 15, "That is correct. In order to do that, we must destroy Babidi." },
    { 226, 0, "I am the one who released Majin Buu. I will be the one to deal with him." },
    { 226, 1, "Majin Buu!" },
    { 226, 2, "I am not going to die alone! I'm going to take you with me!" },
    { 226, 3, "Farewell, Bulma... Trunks... and even you, Kakarot..." },
    { 226, 4, "Woooooh!" },
    { 227, 0, "I- it can't be! How has this happened!?" },
    { 227, 1, "Heeeee!!!" },
    { 227, 2, "You aren't getting away, Babidi!" },
    { 228, 0, "I've been waiting for you, Kakarot." },
    { 228, 1, "Ugh, Vegeta!" },
    { 228, 2, "Let's get serious now, shall we?" },
    { 228, 3, "The time has come. Time to see who's the strongest, Kakarot." },
    { 228, 4, "Wow, wait, Vegeta! There is something more important than this." },
    { 228, 5, "The time has come. Time to see who's the strongest, Kakarot." },
    { 228, 6, "That is not my concern! I just want to settle match with you." },
    { 228, 7, "Oh, Vegeta!" },
    { 229, 0, "Buuuuu!" },
    { 229, 1, "Ha ha ha! Pow! Pow! Ow-wow-wow!" },
    { 230, 0, "Oo-heh heh heh heh, Ah- ha- ha- ha- ha!" },
    { 230, 1, "M- Majin Buu!" },
    { 230, 2, "Huh? I knew it!" },
    { 230, 3, "Bring him out!" },
    { 230, 4, "Bring out the guy who's going to fight me! He has to be here. I know there's a great power here. It's nowhere else." },
    { 230, 5, "Darn! They've been training so hard to defeat Majin Buu, but I never thought he would come into the Hyperbolic Time Chamber..." },
    { 230, 6, "I want to fight against someone strong! That's what makes it fun!" },
    { 230, 7, "Bring him out!!" },
    { 230, 8, "Kh! I've got no choice... Goten, Trunks, get ready!" },
    { 230, 9, "Okay!!" },
    { 231, 0, "Well, now that I've powered up, I have no reason to stay in here." },
    { 231, 1, "Haaa!" },
    { 232, 0, "Gohan! What are you doing here!? I thought you were dead!" },
    { 232, 1, "Sorry to worry you, Dad... I've been training with the Supreme Kai." },
    { 232, 2, "In any case, I'm here now. Let's go defeat Majin Buu!" },
    { 233, 0, "That rotten Supreme Kai! Does he think he can use me as insurance by bringing me back to life!?" },
    { 233, 1, "T- that energy... it couldn't be... Vegeta?" },
    { 234, 0, "Goku, I'm asking you, all of you, to please save the universe!" },
    { 235, 0, "Ugh, Grrr...!" },
    { 235, 1, "Phew, it is ...over!" },
    { 235, 2, "It took you long enough." },
    { 235, 3, "Majin Buu's Ki has completely vanished." },
    { 235, 4, "Yey! We did it!!" },
    { 235, 5, "Good! We've survived again." },
    { 235, 6, "Great, Goku! We could summon Shenron the sacred dragon if we had the Dragon Balls." },
    { 235, 7, "That's right. Let's go back to the earth right now!" },
    { 235, 8, "I want to eat and sleep as much as I can." },
    { 236, 0, "F- f- full power! Full power!" },
    { 236, 1, "Majin Buu is at full power!" },
    { 236, 2, "Majin Buu's resurrection is at hand!" },
    { 237, 0, "W- what is this fierce power I'm sensing?" },
    { 238, 0, "Buuuuu!" },
    { 239, 0, "I've found somebody interesting!" },
    { 239, 1, "This one has a heart filled with evil! I am going to make good use of you!" },
    { 240, 0, "Haaaa!" },
    { 241, 0, "Woooooh!" },
    { 241, 1, "Guh! Gwoh!" },
    { 241, 2, "Great, great! You're mine now!" },
    { 241, 3, "While I'm at it, let me raise some of the evil thoughts that linger in your memories!" },
    { 242, 0, "Woooooh!" },
    { 242, 1, "Haaa!" },
    { 243, 0, "Ooooh! Have I been brought back to life?" },
    { 244, 0, "W- what is this?" },
    { 244, 1, "If these guys inflict damage on their opponents, it will become energy towards Majin Buu's resurrection!" },
    { 245, 0, "He he he... At last, someone with strong energy has arrived! Ooh! Even better! There's more than one!" },
    { 245, 1, "Master Babidi, the time of Majin Buu's resurrection approaches." },
    { 246, 0, "M- Majin Buu? Is it you, Majin Buu?" },
    { 246, 1, "Starting today, I will be your new master, Babidi!" },
    { 246, 2, "Hmph." },
    { 246, 3, "Hey, did you hear me? You fatso!" },
    { 247, 0, "Master Babidi..." },
    { 247, 1, "Master Babidi..." },
    { 247, 2, "What, what do you want?" },
    { 247, 3, "Ng!!" },
    { 247, 4, "Die, you dummy!" },
    { 248, 0, "Ha ha ha! Pow! Pow! Ow-wow-wow!" },
    { 249, 0, "Gwaaaah!" },
    { 250, 0, "Nwaaah!" },
    { 251, 0, "Wooh!" },
    { 252, 0, "W- what happened? Wait! Babidi must have died." },
    { 252, 1, "What's going on? What happened?" },
    { 252, 2, "W- where are we?" },
    { 253, 0, "Gaaaah!" },
    { 253, 1, "Haa!" },
    { 253, 2, "I'm not going to die!" },
    { 254, 0, "W- wait! Majin Buu!" },
    { 255, 0, "H- how come there's someone with that kind of power on Earth?" },
    { 255, 1, "Curses! If only Majin Buu were resurrected, he'd squash this insignificant pest!" },
    { 255, 2, "Now, where did that Babidi creep go?" },
    { 256, 0, "Dum-da-da-dum!!" },
    { 256, 1, "We've been waiting for you, Majin Buu!" },
    { 256, 2, "You two... are the strong guy?" },
    { 256, 3, "That's right! You're finished, Majin Buu!" },
    { 256, 4, "Fu-sion, Ha!!" },
    { 257, 0, "All right, great! The fusion worked!" },
    { 257, 1, "Bum-bum-bum-bum! It's Gotenks!" },
    { 258, 0, "Now! I'm gonna absorb you!" },
    { 259, 0, "Ng! Hm!?" },
    { 260, 0, "Haah..." },
    { 260, 1, "This is a moment that will likely never come again! The birth of the mightiest Majin!" },
    { 261, 0, "Remember this! I'll be back for you!" },
    { 262, 0, "Wait! Don't run away, Majin Buu!" },
    { 263, 0, "You fun. Buu like you. You be in Buu now." },
    { 263, 1, "W- what!?" },
    { 264, 0, "You fun. Buu like you. You be in Buu now." },
    { 264, 1, "W- what!?" },
    { 265, 0, "I like your head. I think I'll take it." },
    { 265, 1, "W- what!?" },
    { 266, 0, "I like your head. I think I'll take it." },
    { 266, 1, "W- what!?" },
    { 267, 0, "You're all worn out, huh? I've grown tired of this. I think it's time to put you to bed!" },
    { 268, 0, "Goku! I'm giving the Potara to you." },
    { 268, 1, "Anyhow, if these are taken stolen by Majin Buu, then what little hope we have will disappear." },
    { 268, 2, "If you would be so kind. After all, Goku, there's no one else I can count on." },
    { 269, 0, "G- Gohan!" },
    { 269, 1, "You just can't do that!" },
    { 269, 2, "H... Ha ha ha ha! This is great!" },
    { 269, 3, "I'm even more powerful than I was before!" },
    { 270, 0, "Vegeta! All right! It really is you!" },
    { 270, 1, "K- Kakarot?" },
    { 270, 2, "There isn't any time! Vegeta, quickly, put this on your right ear! Please!" },
    { 270, 3, "...Why?" },
    { 270, 4, "If you put this on too, you and I can merge together!" },
    { 270, 5, "A warrior of unbelievable power will be born!" },
    { 270, 6, "Merge with you? Don't be ridiculous! Why should I join with you? I refuse!" },
    { 270, 7, "If I were you, I'd probably say the same thing too, but still...!" },
    { 270, 8, "This is the only thing we can do if we want to beat Buu!" },
    { 270, 9, "No, no way! I'd rather be done away with!" },
    { 270, 10, "Vegeta! Trunks has been absorbed by that guy!" },
    { 270, 11, "...!" },
    { 270, 12, "V- Vegeta!" },
    { 270, 13, "Give it to me! Quick!" },
    { 270, 14, "Like this, right?" },
    { 270, 15, "Thank you, Vegeta!" },
    { 271, 0, "Alright!" },
    { 272, 0, "Gwaah!" },
    { 272, 1, "Aaauuuh! Gwaugh!" },
    { 272, 2, "Gauuooh! Augh!" },
    { 272, 3, "Nga Gaah!" },
    { 272, 4, "Khaaa! Aah!" },
    { 273, 0, "T- this can't be...! H- he has returned...!" },
    { 273, 1, "Oogyagyagya!" },
    { 273, 2, "What happened? He's gotten a lot smaller." },
    { 273, 3, "This can't be! Goku, this is the most dangerous Buu of them all!" },
    { 273, 4, "At this rate, you and the entire earth are going to be destroyed! Let's finish things with Buu on the planet of the Kai's." },
    { 274, 0, "Gwaah!" },
    { 274, 1, "Aaauuuh! Gwaugh!" },
    { 274, 2, "Gauuooh! Augh!" },
    { 274, 3, "Nga Gaah!" },
    { 274, 4, "Khaaa! Aah!" },
    { 275, 0, "T- this can't be...! H- he has returned...!" },
    { 275, 1, "Oogyagyagya!" },
    { 275, 2, "What happened? He's gotten a lot smaller." },
    { 275, 3, "This can't be! Goku, this is the most dangerous Buu of them all!" },
    { 275, 4, "At this rate, you and the entire earth are going to be destroyed! Let's finish things with Buu on the planet of the Kai's." },
    { 276, 0, "H... Ha ha ha ha! This is great!" },
    { 276, 1, "I'm even more powerful than I was before!" },
    { 277, 0, "T- this can't be...! H- he has returned...!" },
    { 277, 1, "Oogyagyagya!" },
    { 277, 2, "This can't be! Goku, this is the most dangerous Buu of them all!" },
    { 277, 3, "At this rate, you and the entire earth are going to be destroyed! Let's finish things with Buu on the planet of the Kai's." },
    { 278, 0, "Gwaah!" },
    { 278, 1, "Aaauuuh! Gwaugh!" },
    { 278, 2, "Gauuooh! Augh!" },
    { 278, 3, "Nga Gaah!" },
    { 278, 4, "Khaaa! Aah!" },
    { 279, 0, "T- this can't be...! H- he has returned...!" },
    { 279, 1, "Oogyagyagya!" },
    { 279, 2, "This can't be! Goku, this is the most dangerous Buu of them all!" },
    { 279, 3, "At this rate, you and the entire earth are going to be destroyed! Let's finish things with Buu on the planet of the Kai's." },
    { 280, 0, "These are called Potara earrings. Two people place them on opposite ears, and then they unite together, drawing out incredible power..." },
    { 280, 1, "The result is even greater than regular Fusion!" },
    { 280, 2, "Really? In that case, I'll do it with you, Supreme Kai!" },
    { 280, 3, "I- if you unite with me using the Potara earrings, I fear the result may not be too great." },
    { 280, 4, "Got it! Leave it to us! We'll be sure to defeat Majin Buu!" },
    { 280, 5, "If you would be so kind. After all, Goku, there's no one else I can count on." },
    { 281, 0, "D- darn it, my body's just not working right." },
    { 282, 0, "Now! I'm gonna absorb you!" },
    { 283, 0, "Ng! Hm!?" },
    { 284, 0, "Haah..." },
    { 284, 1, "This is a moment that will likely never come again! The birth of the mightiest Majin!" },
    { 285, 0, "Now! I'm gonna absorb you!" },
    { 286, 0, "Ng! Hm!?" },
    { 287, 0, "Haah..." },
    { 287, 1, "This is a moment that will likely never come again! The birth of the mightiest Majin!" },
    { 288, 0, "D- darn it, my body's just not working right." },
    { 290, 0, "You guys get off of Earth right now. Otherwise, you'll answer to me!" },
    { 290, 1, "You're Kakarot, huh!? How about we see what you're made of!" },
    { 290, 2, "Do you really think that someone like you could beat me?" },
    { 290, 3, "There's no way you can beat me." },
    { 290, 4, "You must be a comedian! Come on fight!" },
    { 291, 0, "There's no way that you can stand up to me, the mighty Nappa!" },
    { 291, 1, "Well, I guess you're pretty tough. It doesn't look like I can take you like this..." },
    { 292, 0, "Kakarot! This time, I'll kill you!" },
    { 292, 1, "Looks like I underestimated you a little. This time, I'll be more serious." },
    { 293, 0, "You're Kakarot, aren't you?" },
    { 293, 1, "What have you guys come to this planet for!?" },
    { 293, 2, "What are we here for? We came for the things you call Dragon Balls." },
    { 293, 3, "After we kill everyone on this planet, that is. Lend us a hand, would you, Kakarot?" },
    { 293, 4, "What are you going to use the Dragon Balls for!?" },
    { 293, 5, "That does not matter. Come with us and join Master Frieza!" },
    { 293, 6, "So this Frieza guy is your boss, huh?" },
    { 293, 7, "I would never join anyone like that! And what's more, my name is Goku!" },
    { 294, 0, "You're not getting away, Kakarot!" },
    { 294, 1, "You again? This time, I won't hold back!" },
    { 294, 2, "Impossible! His battle power is rising so fast!" },
    { 295, 0, "You are an embarrassment to our entire family! Die!" },
    { 295, 1, "This time, it's my turn to defeat you!" },
    { 296, 0, "Ghi!" },
    { 296, 1, "Uha? Can't you talk for real?" },
    { 297, 0, "Wha-ugh!" },
    { 297, 1, "You really are a strange one, huh?" },
    { 298, 0, "Hey, you! You must know about the Dragon Balls! Tell me about them!" },
    { 298, 1, "Who are you? Are you in league with that Frieza guy?" },
    { 298, 2, "You've got some nerve not calling him Master Frieza! Maybe I ought to reprimand you a bit." },
    { 298, 3, "The Ginyu Force: Recoome!!" },
    { 298, 4, "Hunh?" },
    { 299, 0, "Are you the idiot who dares to go against Captain Ginyu?" },
    { 299, 1, "Very well. And here I was starting to get bored. I'm going to have a little fun with you." },
    { 299, 2, "You aren't like the guys, are you?" },
    { 300, 0, "You moron! I just got careless, that's all!" },
    { 300, 1, "You better understand, you cannot defeat me." },
    { 300, 2, "Don't go getting all happy and full of yourself. You just won by a fluke!" },
    { 300, 3, "All right! At this point, I'll just have to show you something I've been saving!" },
    { 301, 0, "Hold on! Give me back the Dragon Balls!" },
    { 301, 1, "What, you again? All you did was disappoint me earlier. You're nothing but a big windbag!" },
    { 301, 2, "This time, at least make things a little more interesting for me." },
    { 301, 3, "Yeah. I may have been sloppy earlier, but this time I mean business!" },
    { 302, 0, "So, you're the Saiyan who has turned against Master Frieza." },
    { 302, 1, "And you must be that Ginyu guy who's friends with Frieza." },
    { 302, 2, "That's Captain Ginyu!" },
    { 302, 3, "You'll pay for making fools of us! I'm going to teach you a lesson!" },
    { 303, 0, "Forgive me, but I must have you hand over those Dragon Balls...Now!" },
    { 303, 1, "You seem to be a lot different from all the others." },
    { 303, 2, "Ah-ho, you've sure got some serious power. This fight looks like it's going to be interesting." },
    { 303, 3, "I never thought that the time would come when I, Captain Ginyu, would ever show my true power!" },
    { 304, 0, "I see... this guy is better than I thought..." },
    { 304, 1, "Sorry to ruin your grand entrance, but I'm going to have to take you out again." },
    { 304, 2, "You're certainly sure of yourself. Ha ha ha ha, No one's ever spoken to me like that before!" },
    { 305, 0, "Stop hiding your power! You can't fool me!" },
    { 305, 1, "Because I'm ready for a real fight! And you're wasting my time." },
    { 305, 2, "All right, then. I will show you my true power." },
    { 306, 0, "So you're Frieza, huh? You're a lot more puny than I thought." },
    { 306, 1, "I see... and you're a lot stronger than I thought." },
    { 306, 2, "I'm a little bit surprised that there's someone in the world stronger than Captain Ginyu." },
    { 306, 3, "But you are still no match for me." },
    { 306, 4, "Maybe... But we don't know that yet..." },
    { 306, 5, "You've got a lot of nerve!" },
    { 307, 0, "You again? You realized that on Earth that I already beat you, right?" },
    { 307, 1, "I'm not going to take it any more! I, Recoome, of the Ginyu Force, am not going to be made a fool of!" },
    { 308, 0, "Would you mind not getting in my way any more?" },
    { 308, 1, "I don't want to fight for no reason." },
    { 308, 2, "Fwa ha ha ha ha ha ha..." },
    { 308, 3, "Why are you laughing?" },
    { 308, 4, "Because you are so strong! Because you have so much more power than I do!" },
    { 309, 0, "That was quite an attack, Vegeta. To think that you could beat me even once..." },
    { 309, 1, "How about it? Would you care to join the Ginyu Force?" },
    { 309, 2, "Come on... if you join us, I'll think up a special fighting pose for six of us." },
    { 309, 3, "Huh?!" },
    { 309, 4, "Never! How would you ever expect me to perform such an ridiculous pose!?" },
    { 309, 5, "I see... In that case, I have no choice. You'll just have to die, Vegeta!" },
    { 310, 0, "As of today, the Ginyu Force is hereby dissolved. Would you care to join the Vegeta Special Forces instead?" },
    { 310, 1, "What!? I trust your special fighting pose is pretty cool, right?" },
    { 310, 2, "Wait...no...forget it! I like my own pose." },
    { 310, 3, "You really are one ridiculous fool!" },
    { 311, 0, "Kakarot, it's you! This is perfect! Before I defeat Frieza, I will dispose of you!" },
    { 311, 1, "Vegeta! This isn't the time for us to be fighting." },
    { 311, 2, "If we don't get rid of this Frieza guy, things are going to get awful!" },
    { 311, 3, "Grumble all you want, but do it after you've fought me!" },
    { 312, 0, "Have you decided to fight me seriously yet, Kakarot?" },
    { 312, 1, "Yeah... It looks like I really will have to settle things with you first." },
    { 313, 0, "You again?" },
    { 313, 1, "D- don't tell me, you're a Saiyan too?" },
    { 313, 2, "Yeah. I'm a Saiyan, from Earth." },
    { 313, 3, "I see... I once killed a Saiyan on Planet Vegeta that looked like you. You're his son, huh?" },
    { 313, 4, "How fun... you'll get to share his fate!" },
    { 313, 5, "For the sake of all the people you've killed, I'm going to beat you!" },
    { 314, 0, "That was a close one just now... How can you have that kind of power...?" },
    { 314, 1, "You miserable Saiyan...!" },
    { 314, 2, "I don't get it...I barely even touched him..." },
    { 314, 3, "That actually hurt..." },
    { 314, 4, "It hurt!!" },
    { 315, 0, "You are certainly a persistent one. You're beginning to agitate me." },
    { 315, 1, "All right... enough warming up. Now I'll be taking this seriously!" },
    { 315, 2, "So am I." },
    { 316, 0, "Frieza!" },
    { 316, 1, "You'll pay for this! Did you hear me, Vegeta? I'm going to kill you one inch at a time!" },
    { 316, 2, "Go ahead and try to! If you think I will be done in that easily, you're terribly mistaken!" },
    { 316, 3, "Listen to yourself... Apparently, you have forgotten how terrible I can be." },
    { 316, 4, "Let me refresh your memory!" },
    { 317, 0, "Let Frieza or anyone else come at me! During that last battle, my Super Saiyan powers were awakened!" },
    { 317, 1, "Are you sure about that, Vegeta? Or have you just become so terrified that it is affecting your sanity?" },
    { 317, 2, "Go ahead and laugh while you can! Because standing before you is that which you have feared most... Super Vegeta!" },
    { 317, 3, "\"Super Vegeta...\" Your jokes are as petty as ever, huh?" },
    { 317, 4, "Kakarot won't even get a turn!" },
    { 318, 0, "I am... I am Super Vegeta...!" },
    { 318, 1, "Don't make me laugh. This Super Vegeta business is worthless. Give it up." },
    { 318, 2, "Say good-bye, Frieza!" },
    { 319, 0, "This is the end, Frieza! Prepare to taste oblivion!" },
    { 319, 1, "C-curses... How are you doing this?! You're nothing but a monkey!" },
    { 319, 2, "But if that's how you want to play... prepare to meet your doom, Saiyan!" },
    { 320, 0, "You're brightly colored, aren't you?" },
    { 320, 1, "Kkkkkh!" },
    { 320, 2, "No, I'm not particularly praising you for it..." },
    { 321, 0, "Now you've got a different color, huh?" },
    { 321, 1, "Khikei!" },
    { 321, 2, "But this color is more subdued, and easier to look at." },
    { 322, 0, "What!? To think that the Saiba Rangers could be defeated..." },
    { 322, 1, "Okay, now it's your turn. Brace yourself!" },
    { 322, 2, "Heh heh heh, You're the one who should brace yourself, Goku." },
    { 322, 3, "If you think the Saiba Rangers are the only fruit of my research, you're greatly mistaken!" },
    { 322, 4, "W- what have you got up next?" },
    { 322, 5, "That would be me! Since our last encounter, I've been continuing my research, and have rebuilt myself as an Android!" },
    { 322, 6, "I'll warn you now, I have all the data there is on you... Prepare yourself!" },
    { 323, 0, "Gikhikhi!" },
    { 323, 1, "I can't understand a thing you're saying." },
    { 324, 0, "You guys all have different colors. Is there any meaning to that?" },
    { 324, 1, "Kekiki kya!" },
    { 324, 2, "It's no use. I just can't understand you." },
    { 325, 0, "Who would have thought you could have defeated the Saiba Special Forces? I guess it does make sense for someone who defeated me once." },
    { 325, 1, "Nah, they weren't so tough." },
    { 325, 2, "In that case, I will have to take you on personally. I'll show you just how powerful I've become!" },
    { 325, 3, "Alright, now we're talking." },
    { 326, 0, "I know you're tougher than last time. Come at me like you mean it!" },
    { 326, 1, "Looks like I got a little too careless, huh... I'll settle this next time for sure!" },
    { 327, 0, "I am an android, created to kill you." },
    { 327, 1, "Goku, I am going to kill you." },
    { 327, 2, "I can't let myself be defeated here. Sorry, but I'm going to have to win." },
    { 328, 0, "You cannot get away, Goku." },
    { 328, 1, "You sure are pesky." },
    { 328, 2, "Like I told you, I was created to kill you." },
    { 328, 3, "Sorry, you had to show up again and all, but I have to end this here." },
    { 329, 0, "You are doing well to still be alive, Goku?" },
    { 329, 1, "You sure are strong, huh? This is exciting." },
    { 329, 2, "Your life will soon be terminated!" },
    { 329, 3, "Heh heh, this time it's my turn!" },
    { 330, 0, "There you are! Are you Goku?" },
    { 330, 1, "I can't sense any energy from you at all! Who are you?" },
    { 330, 2, "I am an android, created to kill you... we clear on that?" },
    { 330, 3, "You're the strongest one in the world, right? Among humans, anyway. I'm looking forward to this." },
    { 331, 0, "Hey, I can't sense anything from you, either!" },
    { 331, 1, "So you've already fought with #18? I oughta warn you, I'm even stronger." },
    { 331, 2, "Well then, maybe I should take this seriously." },
    { 331, 3, "Maybe you should. After all, it would be kind of embarrassing to lose this soon, wouldn't it." },
    { 332, 0, "You're not too bad, are you? That was unexpected." },
    { 332, 1, "I'll give you a little advice. You don't take your opponents seriously enough." },
    { 332, 2, "You've got some nerve saying that to me!" },
    { 333, 0, "Goku... Don't assume you won that easily." },
    { 333, 1, "You'd better give up. You can't beat me." },
    { 333, 2, "What!? You talk like you're such a big shot, don't you!? You're facing the mightiest Android in history!" },
    { 334, 0, "You again, Goku? My, my, you never learn." },
    { 334, 1, "I've never seen anything like you, so I'm going to go at you like I mean it now." },
    { 334, 2, "I struggle to comprehend why you choose to fight a battle you absolutely cannot win. Fine, if you're going to go, let's go!" },
    { 335, 0, "Well, so you're Goku." },
    { 335, 1, "I can't sense any energy from you at all! Who are you?" },
    { 335, 2, "I'm an Android that was created to defeat you, I suppose." },
    { 335, 3, "I'd rather not waste anymore time, so let's go!" },
    { 336, 0, "I can't sense anything from this one, either. Great, are you another Android who's come to kill me?" },
    { 336, 1, "I guess I am. So you're the strongest guy in the world, right? Then this is gonna be fun." },
    { 336, 2, "We'll see about that. This'll be over before you have a chance to enjoy anything." },
    { 336, 3, "Hmm hmm hmm..." },
    { 337, 0, "I'm surprised. I didn't think that a human could take things this far. Dr. Gero wasn't lying after all." },
    { 337, 1, "Is that suppose to be a complement?" },
    { 337, 2, "I don't think so!" },
    { 338, 0, "I've got you, Goku." },
    { 338, 1, "You again? You'd better give it up. You can't beat me." },
    { 338, 2, "Ah, what a cute thought! I'll settle this right here!" },
    { 339, 0, "Let's try to have a little more fun this time, shall we?" },
    { 339, 1, "Yeah. I'm going to get serious too." },
    { 339, 2, "Don't disappoint me again!" },
    { 340, 0, "Could you tell me where Goku is, little guy?" },
    { 340, 1, "A- aah...." },
    { 340, 2, "What, are you nervous? How cute!" },
    { 340, 3, "So, where is Goku, then?" },
    { 340, 4, "Um... I can't tell you." },
    { 340, 5, "Hmmm, well, I have no choice but to force you to tell me then, huh?" },
    { 341, 0, "Hey, w-wait up!" },
    { 341, 1, "You sure are an annoying one, aren't you?" },
    { 341, 2, "Right here! It has to be right here!" },
    { 342, 0, "Eighteen, I love you!" },
    { 342, 1, "..." },
    { 342, 2, "Would you be my girlfriend?!" },
    { 342, 3, "..." },
    { 342, 4, "D- don't be ridiculous...!" },
    { 342, 5, "Although, I'll give you some credit. You're obviously not afraid of the direct approach." },
    { 342, 6, "So, ahh... does that mean...?" },
    { 343, 0, "I- it's no use! I just can't say it! I can't tell her I like her!" },
    { 343, 1, "Uh oh..." },
    { 343, 2, "What!? Do you expect me to hold your hand?" },
    { 344, 0, "You come around here often?" },
    { 344, 1, "I don't know where you're planning on going, but I'm going to put an end to you right here!" },
    { 344, 2, "Ha ha ha ha!" },
    { 344, 3, "You find that funny!? Ho! Laugh it up now, while you still can!" },
    { 344, 4, "Fine, I'll take you on." },
    { 345, 0, "Tch! I can't tell if a wind-up toy like yourself has taken any damage or not!" },
    { 345, 1, "You do pretty well for such a little man." },
    { 345, 2, "That's enough of your smart-mouth! I'm going to take you apart and spit on the pieces!" },
    { 346, 0, "Are you here too, Piccolo? You may not be quite up to the task, but you can still help us kill some time." },
    { 346, 1, "Heh! Enough of your smart-mouth! I'm gonna finish you right here!" },
    { 346, 2, "Hm, you're just like the Saiyans--full of foolish pride, aren't you?" },
    { 346, 3, "Very well. Ordinarily, I wouldn't lower myself to take on the likes of you, but this time is special." },
    { 346, 4, "Don't think it's going to be so easy!" },
    { 347, 0, "You've done pretty well, considering you're not an Android. I rather enjoyed that." },
    { 347, 1, "Humh, humh" },
    { 347, 2, "But apparently, no matter how hard you try, there is a difference in our stamina--my energy will never drop." },
    { 347, 3, "Tch! Darn it! In that case, I'll just have to beat you more quickly!" },
    { 348, 0, "I can sense an outrageous amount of power coming from this guy..." },
    { 348, 1, "So you are Goku, huh? I never thought that we'd meet so soon." },
    { 348, 2, "You will make a perfect practice dummy for me to test out the strength of my perfect form. Would you mind taking me on for a while?" },
    { 349, 0, "I'm not having any luck against him...!" },
    { 349, 1, "Oh, I get it. Apparently, you're still warming up." },
    { 349, 2, "This could be a little bit dicey..." },
    { 349, 3, "Come on Goku, would you mind trying a little harder?" },
    { 350, 0, "Here again, Goku?" },
    { 350, 1, "Of course I am! I can't let you go on like this!" },
    { 350, 2, "And here I had allowed you to escape... No matter, I could use a bit more training anyhow!" },
    { 351, 0, "You are Goku, are you not?" },
    { 351, 1, "How do you know who I am?" },
    { 351, 2, "I have heard stories about you. I have always wanted to fight you." },
    { 351, 3, "I would like to know just how strong you are." },
    { 351, 4, "I don't know how I know, but you don't seem to be a bad guy. You also look to be quite strong." },
    { 351, 5, "All right! Let's have a match against each other!" },
    { 351, 6, "As I would have expected, Goku. You really do live up to the stories about you." },
    { 352, 0, "You really are strong! I'm so happy! I didn't think there was anyone else in the world this strong!" },
    { 352, 1, "Goku, you still haven't gotten serious. I would like to see your real power." },
    { 352, 2, "You got it! Okay, this time, I mean business!" },
    { 353, 0, "Hold on, Kakarot! What about your fight with me!?" },
    { 353, 1, "Our battle starts right here, right now!" },
    { 353, 2, "Vegeta... All right, you've got it. Let's fight!" },
    { 354, 0, "We're not through yet! I'm was just getting serious!" },
    { 354, 1, "Let's go, Vegeta!" },
    { 355, 0, "So you're one of Babidi's henchmen, huh?" },
    { 355, 1, "You're the one who the Supreme Kai has selected to defeat Master Babidi, are you?" },
    { 355, 2, "A useless effort! I will crush you!" },
    { 355, 3, "That's too bad. Against a guy like you, I have no intention of losing." },
    { 356, 0, "What, you again? You're a fool not to realize the difference between our powers." },
    { 356, 1, "I'm not so sure. From what I've seen so far, I think I have a pretty good idea of your power level. So this time, I won't hold back!" },
    { 356, 2, "Hmph! Do you really think that a mere mortal such as you can defeat the King of the Demon World?" },
    { 357, 0, "Vegeta!" },
    { 357, 1, "Come on, fight me, Kakarot!" },
    { 357, 2, "Vegeta... don't tell me you fell under Babidi's spell on purpose!" },
    { 357, 3, "If I hadn't done this, you would have never fought me seriously!" },
    { 357, 4, "This fight means everything to me! I don't care a bit about Majin Buu!" },
    { 357, 5, "You went and surpassed my own strength! We were both Saiyans, and yet you out did me!" },
    { 357, 6, "I will never rest until our fight is over! It starts now!" },
    { 357, 7, "So this is how badly you've wanted to settle the score between us, huh Vegeta?" },
    { 357, 8, "Let's go! I'll kill you, Kakarot!" },
    { 358, 0, "Unbelievable... And here I thought I had trained so much more than him... How can we be so equally matched!?" },
    { 358, 1, "You have a knack for always pushing beyond me... No matter how much time passed, the gap between us never closed..." },
    { 358, 2, "Something had to change... that's why I made up my mind..." },
    { 358, 3, "I would go back to the brutal, cold-blooded Saiyan that I was before, because I wanted to fight you without reservation!" },
    { 358, 4, "And as a result, I feel great!" },
    { 358, 5, "How can you say that, Vegeta?" },
    { 359, 0, "It's been a long time, Goku." },
    { 359, 1, "I never thought that I'd be fighting you again in this world!" },
    { 359, 2, "Cell! Have you fallen under Babidi's spell too!?" },
    { 359, 3, "Behold, all of this overflowing power is courtesy of Master Babidi!" },
    { 359, 4, "Prepare yourself, Goku. This time, it's your turn to die!" },
    { 360, 0, "Well, well, well..." },
    { 360, 1, "What? Frieza!" },
    { 360, 2, "But you're supposed to be dead! I get it, you're with Babidi too." },
    { 360, 3, "Yes. Master Babidi is the bearer of wonderful power." },
    { 360, 4, "You see, because of him, I am able to take revenge on you!" },
    { 361, 0, "Maybe I didn't take you seriously enough. I didn't think that you could be this awesome, Buu." },
    { 361, 1, "Buu no like you. Buu make you dead." },
    { 362, 0, "You won't get away from me, Goku! Now come quietly and die!" },
    { 362, 1, "You sure are persistent, Cell! The fight between us has already been decided." },
    { 362, 2, "Don't be ridiculous! I have been reborn to kill you!" },
    { 363, 0, "You're not getting away! I have not extracted my revenge yet!" },
    { 363, 1, "Frieza, you're no match for me. Don't do anything so futile." },
    { 363, 2, "What!? You ignorant Saiyan! You're highly underestimating my new power!" },
    { 364, 0, "Goku! What are you doing here!?" },
    { 364, 1, "Well... I guess you've been released from Babidi's magic?" },
    { 364, 2, "Babidi? Magic? What are you talking about!?" },
    { 364, 3, "Whatever the case, this is perfect. Goku, now it's your turn to die!" },
    { 364, 4, "You've said that before, Cell." },
    { 365, 0, "Ha ha ha ha! Hello monkey, it's been a long time!" },
    { 365, 1, "But I just saw you earlier..." },
    { 365, 2, "I'm back! Back from the dead to take my revenge!" },
    { 365, 3, "Wait a second, you already said that!" },
    { 366, 0, "This is no time to be fighting, Vegeta! Our energy will be transferred to Majin Buu!" },
    { 366, 1, "W- what do I care!? That has nothing to do with our fight!" },
    { 366, 2, "Everyone is going to be killed! Everyone! Including Bulma and Trunks!" },
    { 366, 3, "S- shut up! Shut up! Shut up! I sold my mind to Babidi in order to eliminate such weakness!" },
    { 367, 0, "Vegeta, cut it out! This is really not the time for us to be fighting!" },
    { 367, 1, "Stop your blabbering, coward! I won't let you squirm your way out of this. I've waited too long!" },
    { 367, 2, "Fine. But the more we fight, the more energy we send to Majin Buu. You leave me with no choice but to use my full power, so I can end this quickly!" },
    { 367, 3, "That's it! That's what I want! Let's go, Kakarot!" },
    { 368, 0, "Majin Buu!" },
    { 368, 1, "I'm grateful to you for defeating Babidi. Now be a good Buu and go back into your ball, okay?" },
    { 368, 2, "Buu no like you. Buu make you dead!" },
    { 368, 3, "How should Buu kill you, hmm?" },
    { 369, 0, "I'm still alive and kicking, Buu!" },
    { 369, 1, "You, huh? I remember you! You're the one I had to beat to a pulp before." },
    { 369, 2, "I'm not going to be easy on you this time!" },
    { 370, 0, "You even took Gotenks?" },
    { 370, 1, "Thanks to that squirt, I was able to power up considerably!" },
    { 370, 2, "I think it's about time you were gone," },
    { 371, 0, "Are you still here?" },
    { 371, 1, "Shut up!" },
    { 372, 0, "Give up already, Cell!" },
    { 372, 1, "Silence! The reason I'm stubborn is because of the cells I got from you!" },
    { 373, 0, "F- Frieza?" },
    { 373, 1, "Hm hm hm, This guy I absorbed hates you quite a bit." },
    { 374, 0, "Have you absorbed Cell!?" },
    { 374, 1, "Yes, I thought I'd like to try out this new body for a while..." },
    { 375, 0, "You don't seem all that strong." },
    { 375, 1, "Don't you underestimate me! Alright, fine--I'll show you the power that is Gotenks!" },
    { 376, 0, "Yo, yo, Majin Buu!" },
    { 376, 1, "You're a loser! This time, I'll finish you off!" },
    { 376, 2, "Urrah!" },
    { 376, 3, "Yeah, whatever! Now I'm getting upset!" },
    { 377, 0, "You sure are tough, aren't you?" },
    { 377, 1, "I've had enough! You're weak! You're no fun! I'll kill you." },
    { 377, 2, "You'll what!? Don't smart off to me! You don't get it at all, do you? How terrible I really am?" },
    { 377, 3, "Now you've done it! Now you've really made me mad!" },
    { 378, 0, "Hey, don't tell me you intend to fight me!" },
    { 378, 1, "No. I intend to kill you." },
    { 379, 0, "You're going to have to face me now." },
    { 379, 1, "I... I will not let any power to be stronger than mine!" },
    { 380, 0, "What's wrong? You okay? You're starting to get a lot weaker." },
    { 381, 0, "Wait, I remember you, Yes, that's it. You're the one who did the strange transformations." },
    { 381, 1, "You're such a fool... Don't you know I'm much stronger than the Buu you fought before? You'll never win." },
    { 381, 2, "We'll never know until I give it a try." },
    { 381, 3, "You insolent man! Looks like you want to get killed pretty badly. Fine by me." },
    { 382, 0, "Why, you... How dare you take Gohan!" },
    { 382, 1, "What's the matter? You've lost a son and now you're feeling lonely?" },
    { 382, 2, "Darn it! At this point, it's all or nothing!" },
    { 383, 0, "T- that was a dirty trick! You just keep absorbing everyone you see!" },
    { 383, 1, "Come now, it's not that painful. I'll put you out of your misery right away. You'll only suffer for a moment." },
    { 384, 0, "Why, you... what have you done?" },
    { 384, 1, "Vegeta and Kakarot have been united, so I guess that makes me Vegito" },
    { 384, 2, "No, I guess it makes you dead!" },
    { 385, 0, "Is your union only for looks?" },
    { 385, 1, "Hey, hey, I'm just playing around. Don't get me wrong..." },
    { 385, 2, "What!?" },
    { 386, 0, "Ho! Wohowohowoho!" },
    { 386, 1, "Let's fight!" },
    { 387, 0, "Darn it! Even though we're doing the same thing, that monster isn't losing any strength!" },
    { 387, 1, "Uh, uh, uhh!" },
    { 388, 0, "This is the last time I fight with you, Cell!" },
    { 388, 1, "That's just what I was hoping for, Goku!" },
    { 389, 0, "Frieza, this is your last warning! Go back to where you came from!" },
    { 389, 1, "Gladly, once I defeat you!" },
    { 390, 0, "All right, you want to go at it, you piece of trash!" },
    { 390, 1, "Shaaa!" },
    { 391, 0, "Ho----ho-ho-ho..." },
    { 391, 1, "What incredibly hard and fast attacks...!" },
    { 392, 0, "His... his power's gotten even greater!" },
    { 392, 1, "Hyaa!" },
    { 393, 0, "This time, I'll finish you for good!" },
    { 393, 1, "Haaaa!" },
    { 1160, 0, "You're a Namekian, huh? Disgusting insect! Unless you'd rather die, stand aside right now!" },
    { 1160, 1, "Insect huh? Well, be careful because this insect bites hard!" },
    { 1161, 0, "Fool! You really think a weakling like you can take me on?" },
    { 1161, 1, "You're sure confident. Go on and laugh through that stupid face of yours now, while you can!" },
    { 1162, 0, "Tch! You're not Kakarrot..." },
    { 1162, 1, "Who are you? And what business do you have with me?" },
    { 1163, 0, "Don't make me laugh! What can you do to me with such a low level of battle power?" },
    { 1163, 1, "That's enough out of you." },
    { 1164, 0, "Ghighi!" },
    { 1164, 1, "Lousy small fry..." },
    { 1165, 0, "All right, now I get to test out some of my training!" },
    { 1165, 1, "You're a smart-aleck little runt, aren't you? I suppose I can play around with you a bit..." },
    { 1166, 0, "Darn! You insolent little bald runt! You'll pay for that!" },
    { 1166, 1, "Hey, you're bald too, you know..." },
    { 1166, 2, "Huh?! What did you say, you little squirt!?" },
    { 1167, 0, "Heh heh heh, I get to have some more fun with you!" },
    { 1167, 1, "D- darn it... Please, get here soon, Goku!" },
    { 1168, 0, "It's that bald guy again..." },
    { 1168, 1, "What did you call me just now!?" },
    { 1168, 2, "I think I heard \"bald\"! You called me \"bald\"!" },
    { 1168, 3, "Wooooooh!" },
    { 1168, 4, "Eeeek! What is this!?" },
    { 1169, 0, "W- what's with you? Is this all the power you've got? What trash..." },
    { 1169, 1, "So this is a Saiyan, huh? No wonder I sensed such huge power!" },
    { 1170, 0, "Pipsqueak, have you come here just so I could kill you?" },
    { 1170, 1, "L- looks like I might not live through this...!" },
    { 1171, 0, "Ghi!" },
    { 1171, 1, "Eeek! Theses sure are some creepy guys, huh?" },
    { 1172, 0, "Oh man! These guys are pretty tricky!" },
    { 1172, 1, "Ghighi!" },
    { 1173, 0, "Well, come and get it!" },
    { 1173, 1, "You small fry..." },
    { 1174, 0, "Hey, Eyeballs! This time I'll finish you off for good!" },
    { 1174, 1, "Don't you toy with me!" },
    { 1175, 0, "Hey, you're tough... you're still alive! But not for long!" },
    { 1175, 1, "Oh no... is this the end of the line for me?" },
    { 1176, 0, "What did you come here for? Don't tell me that with your mangy battle power, you've come to fight me!" },
    { 1176, 1, "Don't take me so lightly! I'm going to take you down!" },
    { 1177, 0, "Come on, what's wrong with you give up already." },
    { 1177, 1, "Don't be so sure of yourself! I may have underestimated you before, but I'm still going to slaughter you!" },
    { 1178, 0, "Ghi!" },
    { 1178, 1, "What the heck is this?!" },
    { 1179, 0, "Ghighi!" },
    { 1179, 1, "You again? Well, come at me as often as you like, the result will be the same." },
    { 1180, 0, "It doesn't look like I'm going to have any fun against a worm like you." },
    { 1180, 1, "What!?" },
    { 1181, 0, "Maybe you don't realize who you're up against!" },
    { 1181, 1, "Darn! Maybe this guy really is too much for me." },
    { 1182, 0, "So you're a Saiyan, huh? Well, I'm going to take you down before Goku even gets here!" },
    { 1182, 1, "Did you say something, you weakling?" },
    { 1183, 0, "Fwa ha ha ha ha! If you're just now realizing how terrible we Saiyans are, it's too late!" },
    { 1183, 1, "Darn! I can't let him beat me!" },
    { 1184, 0, "Ghi!" },
    { 1184, 1, "OK short squirt! I'll take you on! Come and get it!" },
    { 1185, 0, "Ghighi!" },
    { 1185, 1, "Just how many of these guys are there? All right, I'll crush you all at once!" },
    { 1186, 0, "Kyeh!" },
    { 1186, 1, "Again!? Give me a break, already!" },
    { 1187, 0, "Tch! Recoome, huh?" },
    { 1187, 1, "Ginyu Force: Recoome!" },
    { 1187, 2, "Huh?!" },
    { 1188, 0, "Hi~i!" },
    { 1188, 1, "That's enough warm-up exercises. Now, let's get started?" },
    { 1188, 2, "Darn, this freak is tough!" },
    { 1189, 0, "Hey, are you all right? I thought you might have already kicked the bucket!" },
    { 1189, 1, "I'm warning you! Stop toying with the Saiyan Warrior Elite!" },
    { 1189, 2, "Nice! That's more like it!" },
    { 1190, 0, "Hey, you're a lot better than I thought, Vegeta!" },
    { 1190, 1, "Of course I am, you idiot!" },
    { 1191, 0, "Say, Vegeta, you wouldn't happen to have any better techniques than that? If not, then it's about time I kill you. That okay?" },
    { 1191, 1, "Darn! What's going on... I had no idea he'd be this strong..." },
    { 1191, 2, "Your life, please!!" },
    { 1192, 0, "The Ginyu Force!" },
    { 1192, 1, "So, the Captain himself is stepping up, huh? Where are the rest of you?" },
    { 1192, 2, "The others are headed to another planet. Recoome and I will be more than enough to handle you." },
    { 1192, 3, "Though it is a shame that we won't be able to perform our special fighting pose." },
    { 1192, 4, "Ah, no matter, I should use the exercise. I'm going to thoroughly teach you a lesson!" },
    { 1192, 5, "Well, if you're going to do this, then let's get started!" },
    { 1193, 0, "Can't you see the difference in our powers, Vegeta?" },
    { 1193, 1, "The Saiyans are a warrior race! Don't you mess with us!" },
    { 1194, 0, "I took the trouble to make sure you wouldn't die from that, Vegeta. I am kind, after all." },
    { 1194, 1, "However, I'm running out of time, and so are you! Good-bye, Vegeta!" },
    { 1194, 2, "Darn it! I must beat this guy!?" },
    { 1195, 0, "What, have you been following us too?" },
    { 1195, 1, "#17, look, there's something I have to ask you--You and #18, are you..." },
    { 1195, 2, "Spit it out! If you have something to ask me, go ahead and ask me." },
    { 1195, 3, "I- I just can't bring myself to say it!" },
    { 1195, 4, "You're not making any sense." },
    { 1196, 0, "Well, if it isn't Vegeta. I was hoping it was going to be Goku." },
    { 1196, 1, "What!? I'm going to turn you into spare parts you toaster!" },
    { 1196, 2, "Hm, your silly half-baked Saiyan pride makes me laugh. If you get in my way, I will kill you. Understand?" },
    { 1196, 3, "Big words for a dime store mannequin. You're going to regret ever saying them!" },
    { 1197, 0, "D- darn it! How dare you take #18!" },
    { 1197, 1, "Hm..." },
    { 1197, 2, "Waaaaaah!" },
    { 1198, 0, "Hey Cell, I will be the one to take you down!" },
    { 1198, 1, "Vegeta, huh? Well then, will you help me with my warm-ups?" },
    { 1198, 2, "Fine! You'll be dead before it's done!" },
    { 1198, 3, "As you please..." },
    { 1199, 0, "What tremendous power!" },
    { 1199, 1, "There's no reason to be so afraid. I have no intention of killing you yet. Unless, of course you'd like to die now?" },
    { 1199, 2, "You - you monster!" },
    { 1200, 0, "What kind of miserable runt is this?" },
    { 1200, 1, "Ookikikiki!" },
    { 1201, 0, "There's so many of them... Look, I don't have time to be dealing with you!" },
    { 1201, 1, "Ookiki, kyah!" },
    { 1202, 0, "This things pretty strong for such a little guy." },
    { 1202, 1, "Ookikikiki!" },
    { 1203, 0, "Tch! No matter how many I beat, there's just no end to them!" },
    { 1203, 1, "Ookiki, kyah!" },
    { 1204, 0, "Dabura!" },
    { 1204, 1, "It can't be! He even has Dabura, King of the Demon Realm, on his side!" },
    { 1204, 2, "By Master Babidi's command, I will dispose of you!" },
    { 1205, 0, "Vegeta! Are you allowing Babidi to make use of your wicked heart!?" },
    { 1205, 1, "Supreme Kai, huh? I have no business with you! Get out of here, loser!" },
    { 1206, 0, "So you're the Supreme Kai, huh? As long as I'm dealing with Goku, I'll dispose of you while I'm at it!" },
    { 1206, 1, "Such evil! He might even be worse than Dabura!" },
    { 1207, 0, "You are... Frieza, right?" },
    { 1207, 1, "The Supreme Kai, huh?" },
    { 1207, 2, "You're a fool to go against Master Babidi! I'm going to put you away!" },
    { 1208, 0, "I know you! You're that Frieza guy, right? I can beat you easy!" },
    { 1208, 1, "What was that, you little brat!?" },
    { 1209, 0, "You're Cell, aren't you? Is that your perfect form thingy?" },
    { 1209, 1, "What did you say you miserable child?" },
    { 1210, 0, "That Buu guy seems to have changed a little somehow." },
    { 1210, 1, "Saiyan? This guy smells like a Saiyan..." },
    { 1211, 0, "So, has Buu like, fused with that Cell guy?" },
    { 1211, 1, "I'm going to have some fun with you, kid!" },
    { 1212, 0, "Hold it, Majin Buu! Before you fight them, you're going to have to face me!" },
    { 1212, 1, "You aren't strong. I already know that." },
    { 1212, 2, "Oh, don't go saying that until you give me a try!" },
    { 1213, 0, "A Namekian! Are you in league with the monkey?" },
    { 1213, 1, "Frieza... I can't waste time taking you on." },
    { 1213, 2, "To think that you would follow Goku all the way out here! You must really hate him." },
    { 1213, 3, "You bet I do! And I don't much like you either!" },
    { 1214, 0, "W- what is this!?" },
    { 1214, 1, "Who, me? You'll find out soon enough." },
    { 1215, 0, "A- are you Majin Buu!?" },
    { 1215, 1, "You want to join in as well?" },
    { 1216, 0, "Yes, I remember you... You're that guy who blew himself up before, aren't you?" },
    { 1216, 1, "Ha ha ha! You're going to try that same move again? Ha ha ha ha! Useless, useless!" },
    { 1216, 2, "Tch! His power is enormous, completely different than it was before!" },
    { 1217, 0, "Let me show you the power that comes from a Potara union!" },
    { 1217, 1, "Mm? You look familiar... Must be my imagination..." },
    { 1218, 0, "I've grown tired of looking at your ugly face!" },
    { 1218, 1, "Same goes for me, Vegeta!" },
    { 1219, 0, "Finally, I will avenge the Saiyans you've destroyed!" },
    { 1219, 1, "The only thing worse than a monkey is a talking monkey! You're so full of yourself!" },
    { 1220, 0, "I'm going to bring an end to fight right now." },
    { 1220, 1, "Do you really think you have what it takes?" },
    { 1221, 0, "You sure are a pest! Frieza, say good-bye!" },
    { 1221, 1, "I'm going to destroy you!" },
    { 1222, 0, "Goku's kid, huh? Killing you will be almost as much fun as killing him." },
    { 1222, 1, "Whatever! It'll take more than you to beat me." },
    { 1223, 0, "Ew... you look familiar! You must be Goku's son!" },
    { 1223, 1, "You're right Frieza! I'm Gohan!" },
    { 1224, 0, "What have we here? He's teeny, but he looks just like Cell!" },
    { 1224, 1, "Ookikikiki!" },
    { 1225, 0, "Just how many of these guys are there!?" },
    { 1225, 1, "Ookiki, kyah!" },
    { 1226, 0, "This doesn't look very good." },
    { 1227, 0, "That wasn't too bad! Now I'm getting excited!" },
    { 1228, 0, "Sorry, but you are no match for me." },
    { 1229, 0, "He may be much more powerful than I have thought." },
    { 1230, 0, "I will take this match!" },
    { 1231, 0, "You can't win." },
    { 1232, 0, "You, you think we'll die here?" },
    { 1233, 0, "I know! I'll use the Kamehameha technique that my brother taught me!" },
    { 1234, 0, "Yea, do it right! As hard as you can!" },
    { 1235, 0, "Not much of a chance to win this battle?" },
    { 1236, 0, "We'll get the enemy, no matter what." },
    { 1237, 0, "I'll finish you in a matter of moments!" },
    { 1238, 0, "Uh oh, I'm still small. I think I'm in trouble." },
    { 1239, 0, "I will not make it easy for you." },
    { 1240, 0, "Get out of here now!" },
    { 1241, 0, "I will not be destroyed alone. I'll take you with me." },
    { 1242, 0, "It's my fate to defeat Kakarot. Stay out of my way!" },
    { 1243, 0, "Weakling!" },
    { 1244, 0, "I can't believe it!" },
    { 1245, 0, "I will be your opponent." },
    { 1246, 0, "You can't get away from me." },
    { 1247, 0, "I may not live..." },
    { 1248, 0, "All my training has paid off." },
    { 1249, 0, "You can do it! You can beat this one." },
    { 1250, 0, "What is he doing? He must be joking!" },
    { 1251, 0, "Try this one! It's an old favorite." },
    { 1252, 0, "Now, now is the right time to shine!" },
    { 1253, 0, "Chiaotzu... I may not live." },
    { 1254, 0, "Why don't you show me how good you are!" },
    { 1255, 0, "I can handle this by myself." },
    { 1256, 0, "Oh, my knee! I seem to have aggravated an old injury!" },
    { 1257, 0, "Give up now or face my awesome power!" },
    { 1258, 0, "Guffaw! You're not too shabby, but I am no match for you." },
    { 1259, 0, "Stop resisting! It's a waste of your time." },
    { 1260, 0, "Here I am! The Great Saiyaman!" },
    { 1261, 0, "What a fool! I won't let you get away." },
    { 1262, 0, "I'll never surrender. Never!" },
    { 1263, 0, "Now it's my turn. Surrender!" },
    { 1264, 0, "Just accept the fact that you lost... or deal with the consequences." },
    { 1265, 0, "Wow! This is very difficult." },
    { 1266, 0, "I can't let you go, no matter what." },
    { 1267, 0, "Please wait in the back." },
    { 1268, 0, "I'll show you what I can do when I'm serious." },
    { 1269, 0, "That's it! You've gotten me all worked up!" },
    { 1270, 0, "You'll be done with in a second." },
    { 1271, 0, "How is this possible? No one can be better than me!" },
    { 1272, 0, "I'm being serious..." },
    { 1273, 0, "Save your breath! I'm far more powerful than you." },
};
typedef struct { const char *name, *effect, *use, *notes, *who; } B2Skill;
static const B2Skill k_b2skill[] = {
    { "", "", "", "", "" },   /* 0 */
    { "King Kai Fist x20", "Can transform into King Kai Fist x20", "Punch plus Kick plus Guard, With 1 or more Ki Gauges. Does not consume Ki Gauge when transformed", "Transformation is reversed if downed with less than 1 full Ki Gauge!", "Only Goku can use" },   /* 1 */
    { "Super Saiyan", "Can transform into Super Saiyan", "Punch plus Kick plus Guard, With 3 or more Ki Gauges. Requires Skill King Kai Fist x20", "Transformation is reversed if downed with less than 3 full Ki Gauges!", "Only Goku can use" },   /* 2 */
    { "Super Saiyan 2", "Can transform into Super Saiyan 2", "Punch plus Kick plus Guard, With 4 or more Ki Gauges. Requires Super Saiyan Skill", "Transformation is reversed if downed with less than 4 full Ki Gauges!", "Only Goku can use" },   /* 3 */
    { "Super Saiyan 3", "Can transform into Super Saiyan 3", "Punch plus Kick plus Guard, With 5 or more Ki Gauges. Requires Super Saiyan 2 Skill", "Transformation is reversed if downed with less than 5 full Ki Gauges!", "Only Goku can use" },   /* 4 */
    { "Kamehameha", "Can Launch Death-move Kamehameha", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Goku can use" },   /* 5 */
    { "Warp Kamehameha", "Can launch Ultimate-move Warp Kamehameha", "Energy button after Punch Punch Kick Kick. Consumes 3 Ki Gauges", "", "Only Goku can use" },   /* 6 */
    { "Spirit Bomb", "Can launch Ultimate-move Spirit Bomb", "Normal or King Kai Fist x20 state, Energy button after Forward Punch Punch Punch Kick. Consumes 4 Ki Gauges", "Unusable without being normal or King Kai Fist x20", "Only Goku can use" },   /* 7 */
    { "Super Spirit Bomb", "Can launch Ultimate-move Super Spirit Bomb", "Normal or King Kai Fist x20 state, Energy button after Kick Kick Forward Kick Kick. Consumes 5 Ki Gauges", "Unusable without being normal or King Kai Fist x20 Requires Super Saiyan", "Only Goku can use" },   /* 8 */
    { "Zanku Fist", "Can attack while chasing opponent", "Energy button after Punch Forward Punch Punch. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Goku can use" },   /* 9 */
    { "Continuous Kamehameha", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Goku can use" },   /* 10 */
    { "Super Dragon Fist", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "", "Only Goku can use" },   /* 11 */
    { "Dragonthrow", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Goku can use" },   /* 12 */
    { "Super Saiyan", "Can transform into Super Saiyan", "Punch plus Kick plus Guard, With 3 or more Ki Gauges. Does not consume Ki Gauge when transformed", "Transformation is reversed if downed with less than 3 full Ki Gauges!", "Only Teen Gohan can use" },   /* 13 */
    { "Super Saiyan 2", "Can transform into Super Saiyan 2", "Punch plus Kick plus Guard, With 4 or more Ki Gauges. Requires Super Saiyan Skill", "Transformation is reversed if downed with less than 4 full Ki Gauges!", "Only Teen Gohan can use" },   /* 14 */
    { "Kamehameha", "Can Launch Death-move Kamehameha", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Punch Punch Forward Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Teen Gohan can use" },   /* 15 */
    { "Father-Son Kamehameha", "Can Launch Ultimate-move Father-Son Kamehameha", "Super Saiyan 2 state, Energy button after Kick Kick Forward Kick Kick. Consumes 4 Ki Gauges", "Unusable Without Super Saiyan 2!", "Only Teen Gohan can use" },   /* 16 */
    { "Instant Killquick", "Can attack while chasing opponent", "Energy button after Forward Punch Punch Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Teen Gohan can use" },   /* 17 */
    { "High-Speed Hammer", "Can fire Ki blast volley", "Energy button after Punch Punch Kick Kick. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Teen Gohan can use" },   /* 18 */
    { "Fierce Ranma", "Can attack opponent with enhanced force", "Energy button after Kick Kick Back Kick. Consumes 2 Ki Gauges", "", "Only Teen Gohan can use" },   /* 19 */
    { "Jackhammer", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Teen Gohan can use" },   /* 20 */
    { "Super Saiyan", "Can transform into Super Saiyan", "Punch plus Kick plus Guard, With 3 or more Ki Gauges. Does not consume Ki Gauge when transformed", "Transformation is reversed if downed with less than 3 full Ki Gauges!", "Only Gohan can use" },   /* 21 */
    { "Super Saiyan 2", "Can transform into Super Saiyan 2", "Punch plus Kick plus Guard, With 4 or more Ki Gauges. Requires Super Saiyan Skill", "Transformation is reversed if downed with less than 4 full Ki Gauges!", "Only Gohan can use" },   /* 22 */
    { "Elder Kai Unlock Ability", "Can Unlock Hidden Potential with Elder Kai's Power", "Punch plus Kick plus Guard, With 5 or more Ki Gauges. Requires Super Saiyan 2 Skill", "Transformation is reversed if downed with less than 5 full Ki Gauges!", "Only Gohan can use" },   /* 23 */
    { "Kamehameha", "Can Launch Death-move Kamehameha", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Gohan can use" },   /* 24 */
    { "Super Kamehameha", "Can Launch Ultimate-move Super Kamehameha", "Super Saiyan state, Energy button after Kick Kick Forward Kick Kick, or Energy button after Forward Punch Punch Punch Kick. Consumes 4 Ki Gauges", "Unusable Without Being Higher than Super Saiyan!", "Only Gohan can use" },   /* 25 */
    { "Zanku Fist", "Can attack while chasing opponent", "Energy button after Punch Forward Punch Punch. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Gohan can use" },   /* 26 */
    { "Continuous Kamehameha", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Gohan can use" },   /* 27 */
    { "Super Dragon Fist", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "", "Only Gohan can use" },   /* 28 */
    { "Jackhammer Smash", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Gohan can use" },   /* 29 */
    { "Super Saiyan", "Can transform into Super Saiyan", "Punch plus Kick plus Guard, With 3 or more Ki Gauges. Does not consume Ki Gauge when transformed", "Transformation is reversed if downed with less than 3 full Ki Gauges!", "Only Goten can use" },   /* 30 */
    { "Kamehameha", "Can Launch Death-move Kamehameha", "Energy button after Punch Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Goten can use" },   /* 31 */
    { "Zanku Fist", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick, or Energy button after Forward Punch Punch Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Goten can use" },   /* 32 */
    { "Continuous Kamehameha", "Can fire Ki blast volley", "Energy button after Punch Punch Kick Kick. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Goten can use" },   /* 33 */
    { "Jackhammer", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Goten can use" },   /* 34 */
    { "Super Saiyan", "Can transform into Super Saiyan", "Punch plus Kick plus Guard, With 3 or more Ki Gauges. Does not consume Ki Gauge when transformed", "Transformation is reversed if downed with less than 3 full Ki Gauges!", "Only Vegeta can use" },   /* 35 */
    { "Super Saiyan 2", "Can transform into Super Saiyan 2", "Punch plus Kick plus Guard, With 4 or more Ki Gauges. Requires Skill Super Saiyan", "Transformation is reversed if downed with less than 4 full Ki Gauges!", "Only Vegeta can use" },   /* 36 */
    { "Galick Gun", "Can Launch Death-move Galick Gun", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Vegeta can use" },   /* 37 */
    { "Atomic Blast", "Can Launch Death-move Atomic Blast", "When in Majin Vegeta state, Energy button after Kick Kick Forward Kick Kick, or Back Energy button. Consumes half a Ki Gauge", "Can only be used by Majin Vegeta", "Only Vegeta can use" },   /* 38 */
    { "Final Flash", "Can Launch Ultimate-move Final Flash", "Energy button after Punch Punch Kick Kick. Consumes 3 Ki Gauges", "", "Only Vegeta can use" },   /* 39 */
    { "Big Bang Attack", "Can Launch Ultimate-move Big Bang Attack", "Super Saiyan state, Energy button after Forward Punch Punch Punch Kick. Consumes 4 Ki Gauges", "Unusable Without Being Higher than Super Saiyan!", "Only Vegeta can use" },   /* 40 */
    { "Final Explosion", "Can Launch Ultimate-move Final Explosion", "When in Majin Vegeta state, Energy button after Kick Kick Forward Kick Forward Kick Punch. Consumes 5 Ki Gauges", "Can only be used by Majin Vegeta", "Only Vegeta can use" },   /* 41 */
    { "Final Bash", "Can attack while chasing opponent", "Energy button after Punch Forward Punch Punch. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Vegeta can use" },   /* 42 */
    { "Meteor Flash", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Vegeta can use" },   /* 43 */
    { "Meteor Break", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "", "Only Vegeta can use" },   /* 44 */
    { "Nose Dive Crash", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Vegeta can use" },   /* 45 */
    { "Super Saiyan", "Can transform into Super Saiyan", "Punch plus Kick plus Guard, With 3 or more Ki Gauges. Does not consume Ki Gauge when transformed", "Transformation is reversed if downed with less than 3 full Ki Gauges!", "Only Kid Trunks can use" },   /* 46 */
    { "Double Buster", "Can Launch Death-move Double Buster", "Energy button after Punch Forward Punch Punch, or Energy button after Forward Kick Punch Punch Punch. Consumes 2 Ki Gauges", "", "Only Kid Trunks can use" },   /* 47 */
    { "Buster Cannon", "Can Launch Death-move Buster Cannon", "Energy button after Punch Punch Punch Punch, or Energy button after Kick Kick Forward Kick Forward Kick Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Kid Trunks can use" },   /* 48 */
    { "Blast Attack", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Kid Trunks can use" },   /* 49 */
    { "Energy Burst", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Kid Trunks can use" },   /* 50 */
    { "Grand Impulse", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Kid Trunks can use" },   /* 51 */
    { "Super Saiyan", "Can transform into Super Saiyan", "Punch plus Kick plus Guard, With 3 or more Ki Gauges. Does not consume Ki Gauge when transformed", "Transformation is reversed if downed with less than 3 full Ki Gauges!", "Only Trunks can use" },   /* 52 */
    { "Super Saiyan 2", "Can transform into Super Saiyan 2", "Punch plus Kick plus Guard, With 4 or more Ki Gauge. Requires Super Saiyan Skill", "Transformation is reversed if downed with less than 4 full Ki Gauges!", "Only Trunks can use" },   /* 53 */
    { "Buster Cannon", "Can Launch Death-move Buster Cannon", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Trunks can use" },   /* 54 */
    { "Finish Buster", "Can Launch Death-move Finish Buster", "Energy button after Punch Forward Punch Punch, or Energy button after Forward Kick Kick Punch Punch, or Back Energy button. Consumes 2 Ki Gauges", "", "Only Trunks can use" },   /* 55 */
    { "Burning Attack", "Can Launch Ultimate-move Burning Attack", "Super Saiyan state, Energy button after Forward Punch Punch Punch Kick. Consumes 3 Ki Gauges", "Must be Super Saiyan or higher!", "Only Trunks can use" },   /* 56 */
    { "Burning Slash", "Can Launch Ultimate-move Burning Slash", "Super Saiyan state, Energy button after Kick Kick Forward Kick Forward Kick Punch. Consumes 4 Ki Gauges", "Must be Super Saiyan or higher!", "Only Trunks can use" },   /* 57 */
    { "Blast Attack", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Trunks can use" },   /* 58 */
    { "Energy Burst", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Trunks can use" },   /* 59 */
    { "Meteor Break", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "", "Only Trunks can use" },   /* 60 */
    { "Rapid Fall Slash", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Trunks can use" },   /* 61 */
    { "Sync With Nail", "Can Sync with Nail", "Punch plus Kick plus Guard, With 3 or more Ki Gauges. Does not consume Ki Gauge when transformed", "Transformation is reversed if downed with less than 3 full Ki Gauges!", "Only Piccolo can use" },   /* 62 */
    { "Fuse With Kami", "Can Fuse with Kami", "Punch plus Kick plus Guard, With 4 or more Ki Gauges. Requires Sync With Nail Skill", "Transformation is reversed if downed with less than 4 full Ki Gauges!", "Only Piccolo can use" },   /* 63 */
    { "Destructive Wave", "Can Launch Death-move Destructive Wave", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Punch Forward Punch Punch Forward Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Piccolo can use" },   /* 64 */
    { "Light Grenade", "Can launch Death-move Light Grenade", "While Fused with Kami, Energy button after Forward Kick Punch Punch Back Punch, or Back Energy button. Consumes half a Ki Gauge", "Unusable unless Fused with Kami!", "Only Piccolo can use" },   /* 65 */
    { "Special Beam Cannon", "Can Launch Ultimate-move Special Beam Cannon", "Energy button after Forward Punch Punch Punch Forward Punch. Consumes 3 Ki Gauges", "", "Only Piccolo can use" },   /* 66 */
    { "Hellzone Grenade", "Can Launch Ultimate-move Hellzone Grenade", "While Fused with Kami, Energy button after Kick Kick Kick Forward Kick. Consumes 4 Ki Gauges", "Unusable unless Fused with Kami!", "Only Piccolo can use" },   /* 67 */
    { "Instant Killquick", "Can attack while chasing opponent", "Energy button after Punch Punch Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Piccolo can use" },   /* 68 */
    { "Fierce Ranma", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "", "Only Piccolo can use" },   /* 69 */
    { "Demon Roundhouse", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Piccolo can use" },   /* 70 */
    { "Unlock Potential", "Can Unlock Hidden Potential", "Punch plus Kick plus Guard, With 3 or more Ki Gauges. Does not consume Ki Gauge when transformed", "Transformation is reversed if downed with less than 3 full Ki Gauges!", "Only Krillin can use" },   /* 71 */
    { "Kamehameha", "Can Launch Death-move Kamehameha", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Kick Back Kick, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Krillin can use" },   /* 72 */
    { "Destructo Disc", "Can Launch Death-move Destructo Disc", "Energy button after Punch Punch Back Punch Punch, or Energy button after Forward Punch Forward Punch Punch, or Back Energy button. Consumes 2 Ki Gauges", "", "Only Krillin can use" },   /* 73 */
    { "Fierce Destructo Disc", "Can Launch Ultimate-move Fierce Destructo Disc", "While Potential is Unlocked, Energy button after Kick Kick Forward Kick Kick. Consumes 3 Ki Gauges", "Unusable Without Unlock Potential!", "Only Krillin can use" },   /* 74 */
    { "Zanku Fist", "Can attack while chasing opponent", "Energy button after Forward Punch Punch Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Krillin can use" },   /* 75 */
    { "Valiant Fist", "Can attack opponent with enhanced force", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "", "Only Krillin can use" },   /* 76 */
    { "Jackhammer", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Krillin can use" },   /* 77 */
    { "Ki Blast Cannon", "Can Launch Death-move Ki Blast Cannon", "Energy button after Punch Forward Punch Punch, or Energy button after Kick Kick Forward Kick Forward Kick Punch. Consumes 2 Ki Gauges", "", "Only Tien can use" },   /* 78 */
    { "Dodompa", "Can Launch Death-move Dodompa", "Energy button after Punch Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Tien can use" },   /* 79 */
    { "Volleyball Fist", "Can Launch Ultimate-move Volleyball Fist", "Energy button after Forward Punch Punch Punch Kick. Consumes 3 Ki Gauges", "", "Only Tien can use" },   /* 80 */
    { "Jackhammer Fist Flash", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Tien can use" },   /* 81 */
    { "Domination Blast", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Tien can use" },   /* 82 */
    { "Machinegun Fist", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "", "Only Tien can use" },   /* 83 */
    { "Jackhammer Fist", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Tien can use" },   /* 84 */
    { "Kamehameha", "Can Launch Death-move Kamehameha", "Energy button after Forward Kick Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Yamcha can use" },   /* 85 */
    { "Wolf Fang Fist", "Can Launch Death-move Wolf Fang Fist", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Punch Punch Punch Punch. Consumes 1 Ki Gauge", "", "Only Yamcha can use" },   /* 86 */
    { "Spirit Ball Attack", "Can Launch Ultimate-move Spirit Ball Attack", "Energy button after Punch Forward Punch Punch. Consumes 3 Ki Gauges", "", "Only Yamcha can use" },   /* 87 */
    { "Wolf Slice Fist", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Yamcha can use" },   /* 88 */
    { "Wolf Fang Blast", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Kick. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Yamcha can use" },   /* 89 */
    { "Tiger Jackhammer", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Yamcha can use" },   /* 90 */
    { "Justice Punch", "Can Launch Death-move Justice Punch", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Gt. Saiyaman can use" },   /* 91 */
    { "Justice Kick", "Can Launch Death-move Justice Kick", "Energy button after Punch Punch Kick Kick, or Energy button after Kick Kick Forward Kick Forward Kick. Consumes 1 Ki Gauge", "", "Only Gt. Saiyaman can use" },   /* 92 */
    { "Justice Pose", "Can Launch Ultimate-move Justice Pose", "Energy button after Forward Punch Punch Punch Kick. Consumes 3 Ki Gauges", "If pose is successful, you can power up and reduce 1/2 of the opponent's Ki!", "Only Gt. Saiyaman can use" },   /* 93 */
    { "Justice Finisher", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Gt. Saiyaman can use" },   /* 94 */
    { "Justice Flash", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Gt. Saiyaman can use" },   /* 95 */
    { "Justice Carnival", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "", "Only Gt. Saiyaman can use" },   /* 96 */
    { "Justice Dynamite", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Gt. Saiyaman can use" },   /* 97 */
    { "High Tension", "Can achieve fired-up Hi-Tension state", "Punch plus Kick plus Guard, With 3 or more Ki Gauges. Does not consume Ki Gauge when transformed", "High Tension will be lost if you get knocked down with less than 3 Ki gauges.", "Only Hercule can use" },   /* 98 */
    { "Dynamite Kick", "Can Launch Death-move Dynamite Kick", "Energy button after Kick Kick Kick, or Energy button after Forward Punch Punch Punch Punch. Consumes 1 Ki Gauge", "", "Only Hercule can use" },   /* 99 */
    { "Rolling Attack Hercule Punch", "Can Launch Death-move Rolling Attack Hercule Punch", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch. Consumes 1 Ki Gauge", "", "Only Hercule can use" },   /* 100 */
    { "Hercule Special", "Can Launch Ultimate-move Hercule Special", "Hi-Tension, Energy button after Forward Punch Punch Punch Kick. Consumes 4 Ki Gauges", "If pose is successful, you can power up and reduce 1/2 of the opponent's Ki! Unusable Without High Tension!", "Only Hercule can use" },   /* 101 */
    { "Present For You", "Can Launch Ultimate-move Present For You", "Energy button after Kick Kick Forward Kick Forward Kick. 3 Ki Gauges used", "", "Only Hercule can use" },   /* 102 */
    { "Hercule Critical Attack", "Can attack while chasing opponent", "Energy button after Punch Forward Punch Punch. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Hercule can use" },   /* 103 */
    { "Hercule Ultra Dynamite", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "", "Only Hercule can use" },   /* 104 */
    { "Hercule Miracle Bomber", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Hercule can use" },   /* 105 */
    { "Eagle Kick", "Can Launch Death-move Eagle Kick", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Videl can use" },   /* 106 */
    { "Videl's Close Call", "Can Launch Ultimate-move Videl's Close Call", "Energy button after Forward Punch Punch Punch Kick. 3 Ki Gauges used", "", "Only Videl can use" },   /* 107 */
    { "Leopard Shoot", "Can attack while chasing opponent", "Energy button after Punch Forward Punch Punch. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Videl can use" },   /* 108 */
    { "Falcon Rush", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "", "Only Videl can use" },   /* 109 */
    { "Bear Blowthrough", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Videl can use" },   /* 110 */
    { "Shockwave", "Can Launch Death-move Shockwave", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Supreme Kai can use" },   /* 111 */
    { "Holiness Break", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Supreme Kai can use" },   /* 112 */
    { "Energy Rain", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Supreme Kai can use" },   /* 113 */
    { "Majestic Rush", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "", "Only Supreme Kai can use" },   /* 114 */
    { "Noble Throw", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Supreme Kai can use" },   /* 115 */
    { "Double Sunday", "Can Launch Death-move Double Sunday", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Raditz can use" },   /* 116 */
    { "Saturday Crush", "Can Launch Death-move Saturday Crush", "Energy button after Punch Forward Punch Punch, or Energy button after Forward Punch Punch Punch Kick, or Back Energy button. Consumes 2 Ki Gauges", "", "Only Raditz can use" },   /* 117 */
    { "Exciting Year", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Raditz can use" },   /* 118 */
    { "Weekly Special", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Raditz can use" },   /* 119 */
    { "Dynamite Monday", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "", "Only Raditz can use" },   /* 120 */
    { "Day Crush", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Raditz can use" },   /* 121 */
    { "Break Cannon", "Can launch Death-move Break Cannon", "Energy button after Forward Punch Forward Punch Punch Forward Punch, or Energy button after Forward Kick Kick Kick Back Kick, or Back Energy button. Consumes 2 Ki Gauges", "", "Only Nappa can use" },   /* 122 */
    { "Bomber DX", "Can launch Death-move Bomber DX", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Back Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Nappa can use" },   /* 123 */
    { "Giant Attack", "Can attack while chasing opponent", "Energy button after Kick Kick Kick Forward Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Nappa can use" },   /* 124 */
    { "Breakstorm", "Can attack opponent with enhanced force", "Energy button after Punch Punch Kick. Consumes 2 Ki Gauges", "", "Only Nappa can use" },   /* 125 */
    { "Megaton Throw", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Nappa can use" },   /* 126 */
    { "Special Fighting Pose 3", "After Posing, Attack Power increased by 3 stages", "Energy button after Punch Punch Back Punch Punch, or Energy button after Forward Kick Kick Kick Kick. Consumes 2 Ki Gauges", "", "Only Recoome can use" },   /* 127 */
    { "Special Fighting Pose 4", "After Posing, Guard Power increased by 3 stages", "Energy button after Kick Kick Kick Kick, or Energy button after Forward Punch Forward Punch Punch Punch. Consumes 2 Ki Gauges", "", "Only Recoome can use" },   /* 128 */
    { "Recoome Eraser Gun", "Can Launch Death-move Recoome Eraser Gun", "Energy button after Punch Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Recoome can use" },   /* 129 */
    { "Recoome Kick", "Can Launch Death-move Recoome Kick", "Energy button after Forward Punch Forward Punch Punch Forward Punch, or Energy button after Forward Kick Punch Punch, or Back Energy button. Consumes 1 Ki Gauge", "", "Only Recoome can use" },   /* 130 */
    { "Recoome Bomber", "Can Launch Ultimate-move Recoome Bomber", "Energy button after Forward Kick Kick Kick Back Kick. Consumes 3 Ki Gauges", "", "Only Recoome can use" },   /* 131 */
    { "Recoome Buster Magnum", "Can attack while chasing opponent", "Energy button after Kick Kick Kick Forward Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Recoome can use" },   /* 132 */
    { "Recoome Max Vulcan", "Can fire Ki blast volley", "Energy button after Punch Punch Kick. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Recoome can use" },   /* 133 */
    { "Recoome Hyper Swing", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Recoome can use" },   /* 134 */
    { "Special Fighting Pose 1", "After Posing, Attack Power increased by 3 stages", "Energy button after Punch Forward Punch Punch, or Energy button after Kick Kick Back Kick. Consumes 2 Ki Gauges", "", "Only Captain Ginyu can use" },   /* 135 */
    { "Special Fighting Pose 2", "After Posing, Guard Power increased by 3 stages", "Energy button after Punch Punch Kick Forward Kick, or Energy button after Kick Kick Kick Kick. Consumes 2 Ki Gauges", "", "Only Captain Ginyu can use" },   /* 136 */
    { "Milky Cannon", "Can Launch Death-move Milky Cannon", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Captain Ginyu can use" },   /* 137 */
    { "Body Change", "Can Launch Ultimate-move Body Change", "Energy button after Forward Punch Punch Punch Kick. Consumes 3 Ki Gauges", "", "Only Captain Ginyu can use" },   /* 138 */
    { "Processed Power Crush", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Captain Ginyu can use" },   /* 139 */
    { "Parmesan Shower", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Captain Ginyu can use" },   /* 140 */
    { "Ginyu Special", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "", "Only Captain Ginyu can use" },   /* 141 */
    { "Ginyu Strike", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Captain Ginyu can use" },   /* 142 */
    { "Death Beam", "Can Launch Death-move Death Beam", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Frieza can use" },   /* 143 */
    { "Death Wave", "Can Launch Death-move Death Wave", "Energy button after Punch Forward Punch Punch, or Energy button after Kick Kick Forward Kick Forward Kick, or Back Energy button. Consumes 2 Ki Gauges", "", "Only Frieza can use" },   /* 144 */
    { "Death Ball", "Can Launch Ultimate-move Death Ball", "Energy button after Forward Punch Punch Punch Kick. Consumes 3 Ki Gauges", "", "Only Frieza can use" },   /* 145 */
    { "Frieza Nightmare", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Frieza can use" },   /* 146 */
    { "Killer Ball", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Frieza can use" },   /* 147 */
    { "Evil Dance", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "", "Only Frieza can use" },   /* 148 */
    { "Meteor Crash", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Frieza can use" },   /* 149 */
    { "Rocket Punch", "Can Launch Death-move Rocket Punch", "Energy button after Punch Punch Back Punch Punch, or Energy button after Forward Kick Punch Punch Back Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Android 16 can use" },   /* 150 */
    { "Hell Flash", "Can Launch Ultimate-move Hell Flash", "Energy button after Forward Punch Forward Punch Punch. Consumes 3 Ki Gauges", "", "Only Android 16 can use" },   /* 151 */
    { "Devil Crush", "Can attack while chasing opponent", "Energy button after Punch Punch Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Android 16 can use" },   /* 152 */
    { "Finishing Splash", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "", "Only Android 16 can use" },   /* 153 */
    { "Killing Neck Throw", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Android 16 can use" },   /* 154 */
    { "Power Blitz", "Can Launch Death-move Power Blitz", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Android 17 can use" },   /* 155 */
    { "Energy Field", "Can Launch Death-move Energy Field", "Energy button after Punch Forward Punch Punch, or Energy button after Forward Punch Punch Punch Kick, or Back Energy button. Consumes 1 Ki Gauge", "", "Only Android 17 can use" },   /* 156 */
    { "Power Strike", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Android 17 can use" },   /* 157 */
    { "Power Falling Star", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Android 17 can use" },   /* 158 */
    { "Buster Swing", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Android 17 can use" },   /* 159 */
    { "Power Blitz", "Can Launch Death-move Power Blitz", "Energy button after Punch Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Android 18 can use" },   /* 160 */
    { "Energy Field", "Can Launch Death-move Energy Field", "Energy button after Punch Forward Punch Punch, or Energy button after Forward Punch Punch Punch Kick, or Back Energy button. Consumes 1 Ki Gauge", "", "Only Android 18 can use" },   /* 161 */
    { "Destructo Disc", "Can Launch Death-move Destructo Disc", "Energy button after Kick Kick Forward Kick Forward Kick Punch, or Energy button after Forward Kick Punch Punch Punch. Consumes 2 Ki Gauges", "", "Only Android 18 can use" },   /* 162 */
    { "Power Strike", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Android 18 can use" },   /* 163 */
    { "Power Falling Star", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Android 18 can use" },   /* 164 */
    { "Buster Swing", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Android 18 can use" },   /* 165 */
    { "Photon Wave", "Can Launch Death-move Photon Wave", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Back Energy button. Consumes 1 Ki Gauge", "", "Only Dr. Gero can use" },   /* 166 */
    { "Ki Blast Absorption", "Can Launch Death-move Ki Blast Absorption", "Forward Energy button. Ki Gauge does not decrease", "Can absorb Ki Energy if the timiming is right", "Only Dr. Gero can use" },   /* 167 */
    { "Life Drain", "Can Launch Ultimate-move Life Drain", "Energy button after Forward Punch Punch Punch Kick. Consumes 3 Ki Gauges", "Can recover life guage by sucking out the energy from the opponent!", "Only Dr. Gero can use" },   /* 168 */
    { "Power Break", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Dr. Gero can use" },   /* 169 */
    { "Precise Cannon", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Dr. Gero can use" },   /* 170 */
    { "Rolling Crush", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Dr. Gero can use" },   /* 171 */
    { "Kamehameha", "Can Launch Death-move Kamehameha", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Back Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Cell can use" },   /* 172 */
    { "Energy Field", "Can Launch Death-move Energy Field", "Energy button after Punch Punch Forward Punch Punch Punch, or Energy button after Forward Punch Forward Punch Punch Punch. Consumes 1 Ki Gauge", "", "Only Cell can use" },   /* 173 */
    { "Spirit Bomb", "Can launch Ultimate-move Spirit Bomb", "Energy button after Forward Punch Forward Punch Punch Kick. Consumes 3 Ki Gauges", "", "Only Cell can use" },   /* 174 */
    { "Ultimate Attack", "Can attack while chasing opponent", "Energy button after Punch Punch Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Cell can use" },   /* 175 */
    { "Negative Power Rain", "Can fire Ki blast volley", "Energy button after Kick Kick Kick Forward Kick. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Cell can use" },   /* 176 */
    { "Cybernetic Radar", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "", "Only Cell can use" },   /* 177 */
    { "Lasso", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Cell can use" },   /* 178 */
    { "Demonic Will", "Can become full power through King of Dark Realm Pride and Willpower", "Punch plus Kick plus Guard, With 3 or more Ki Gauges. Does not consume Ki Gauge when transformed", "Transformation is reversed if downed with less than 3 full Ki Gauges!", "Only Dabura can use" },   /* 179 */
    { "Hell Blitz", "Can Launch Death-move Hell Blitz", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Back Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Dabura can use" },   /* 180 */
    { "Evil Blast", "Can Launch Death-move Evil Blast", "Energy button after Punch Punch Forward Punch Punch Punch, or Energy button after Forward Punch Forward Punch Punch Punch, or Back Energy button. Consumes 2 Ki Gauges", "", "Only Dabura can use" },   /* 181 */
    { "Hell Blade Rush", "Can Launch Ultimate-move Hell Blade Rush", "Energy button after Forward Punch Forward Punch Punch Kick. Consumes 3 Ki Gauges", "", "Only Dabura can use" },   /* 182 */
    { "Hell Blow Shoot", "Can attack while chasing opponent", "Energy button after Punch Punch Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Dabura can use" },   /* 183 */
    { "Hate Ray Cannon", "Can fire Ki blast volley", "Energy button after Kick Kick Kick Forward Kick. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Dabura can use" },   /* 184 */
    { "Hate Dancing", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "", "Only Dabura can use" },   /* 185 */
    { "Evil Tornado", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Dabura can use" },   /* 186 */
    { "Innocence Cannon", "Can Launch Death-move Innocence Cannon", "Energy button after Punch Punch Punch Punch, or Energy button after Punch Forward Punch Punch. Consumes 1 Ki Gauge", "", "Only Majin Buu can use" },   /* 187 */
    { "Angry Explosion", "Can Launch Ultimate-move Angry Explosion", "Energy button after Forward Punch Punch Forward Punch Punch. Consumes 3 Ki Gauges", "", "Only Majin Buu can use" },   /* 188 */
    { "Innocence Strike", "Can attack while chasing opponent", "Energy button after Punch Punch Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Majin Buu can use" },   /* 189 */
    { "Enjoy Browning", "Can fire Ki blast volley", "Energy button after Kick Kick Forward Kick Kick. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Majin Buu can use" },   /* 190 */
    { "Innocence Dance", "Can attack opponent with enhanced force", "Energy button after Forward Kick Punch Punch Punch. Consumes 2 Ki Gauges", "", "Only Majin Buu can use" },   /* 191 */
    { "Merry Swing", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Majin Buu can use" },   /* 192 */
    { "Absorption", "Can Power-up by absorbing someone nearby", "Energy button after Forward Punch Punch Forward Punch Punch, With 3 or more Ki Gauges. Does not consume Ki Gauge", "Buu's characteristics change depending which opponent is absorbed!", "Only Super Buu can use" },   /* 193 */
    { "Ill Flash", "Can Launch Death-move Ill Flash", "Energy button after Punch Punch Punch Punch, or Energy button after Punch Forward Punch Punch. Consumes 1 Ki Gauge", "", "Only Super Buu can use" },   /* 194 */
    { "Vice Break", "Can attack while chasing opponent", "Energy button after Punch Punch Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Super Buu can use" },   /* 195 */
    { "Assault Rain", "Can fire Ki blast volley", "Energy button after Kick Kick Forward Kick Kick. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Super Buu can use" },   /* 196 */
    { "Vice Browning", "Can attack opponent with enhanced force", "Energy button after Forward Kick Punch Punch Punch. Consumes 2 Ki Gauges", "", "Only Super Buu can use" },   /* 197 */
    { "Badness Throw", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Super Buu can use" },   /* 198 */
    { "Victory Cannon", "Can Launch Death-move Victory Cannon", "Energy button after Punch Punch Punch Punch, or Energy button after Punch Forward Punch Punch, or Forward Energy button. Consumes 2 Ki Gauges", "Can only be used after absorbing Gotenks", "Only Buu (Gotenks) can use" },   /* 199 */
    { "Super Ghost Kamikaze Attack", "Can Launch Ultimate-move Super Ghost Kamikaze Attack", "Energy button after Forward Punch Punch Forward Punch Punch. Consumes 4 Ki Gauges", "Can only be used after absorbing Gotenks", "Only Buu (Gotenks) can use" },   /* 200 */
    { "Kamehameha", "Can Launch Death-move Kamehameha", "Energy button after Punch Punch Punch Punch, or Energy button after Punch Forward Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "Can only be used after absorbing Gohan", "Only Buu (Gohan) can use" },   /* 201 */
    { "Super Kamehameha", "Can Launch Ultimate-move Super Kamehameha", "Energy button after Forward Punch Punch Forward Punch Punch. Consumes 3 Ki Gauges", "Can only be used after absorbing Gohan", "Only Buu (Gohan) can use" },   /* 202 */
    { "Galick Gun", "Can Launch Death-move Galick Gun", "Energy button after Punch Punch Punch Punch, or Energy button after Punch Forward Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "Can only be used after absorbing Vegeta", "Only Buu (Vegeta) can use" },   /* 203 */
    { "Final Flash", "Can Launch Ultimate-move Final Flash", "Energy button after Forward Punch Punch Forward Punch Punch. Consumes 3 Ki Gauges", "Can only be used after absorbing Vegeta", "Only Buu (Vegeta) can use" },   /* 204 */
    { "Energy Field", "Can Launch Death-move Energy Field", "Energy button after Punch Punch Punch Punch, or Energy button after Punch Forward Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "Can only be used after absorbing Cell", "Only Buu (Cell) can use" },   /* 205 */
    { "Spirit Bomb", "Can launch Ultimate-move Spirit Bomb", "Energy button after Forward Punch Punch Forward Punch Punch. Consumes 3 Ki Gauges", "Can only be used after absorbing Cell", "Only Buu (Cell) can use" },   /* 206 */
    { "Death Beam", "Can Launch Death-move Death Beam", "Energy button after Punch Punch Punch Punch, or Energy button after Punch Forward Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "Can only be used after absorbing Frieza", "Only Buu (Frieza) can use" },   /* 207 */
    { "Death Ball", "Can Launch Ultimate-move Death Ball", "Energy button after Forward Punch Punch Forward Punch Punch. Consumes 3 Ki Gauges", "Can only be used after absorbing Frieza", "Only Buu (Frieza) can use" },   /* 208 */
    { "Ki Blast Cannon", "Can Launch Death-move Ki Blast Cannon", "Energy button after Punch Forward Punch Punch, or Forward Energy button. Consumes 2 Ki Gauges", "Can only be used after absorbing Yamcha and Tien", "Only Buu (Yamcha+Tien) can use" },   /* 209 */
    { "Wolf Fang Fist", "Can Launch Death-move Wolf Fang Fist", "Energy button after Punch Punch Punch Punch, or Back Energy button. Consumes 1 Ki Gauge", "Can only be used after absorbing Yamcha and Tien", "Only Buu (Yamcha+Tien) can use" },   /* 210 */
    { "Volleyball Fist", "Can Launch Ultimate-move Volleyball Fist", "Energy button after Forward Punch Punch Forward Punch Punch. Consumes 3 Ki Gauges", "Can only be used after absorbing Yamcha and Tien", "Only Buu (Yamcha+Tien) can use" },   /* 211 */
    { "Spirit Ball Attack", "Can Launch Ultimate-move Spirit Ball Attack", "Energy button after Forward Punch Punch Punch Punch Punch. Consumes 3 Ki Gauges", "Can only be used after absorbing Yamcha and Tien", "Only Buu (Yamcha+Tien) can use" },   /* 212 */
    { "Vanishing Ball", "Can Launch Death-move Vanishing Ball", "Energy button after Punch Forward Punch Punch, or Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "", "Only Kid Buu can use" },   /* 213 */
    { "Kamehameha", "Can Launch Death-move Kamehameha", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Kick Kick. Consumes 1 Ki Gauge", "", "Only Kid Buu can use" },   /* 214 */
    { "Warp Kamehameha", "Can launch Ultimate-move Warp Kamehameha", "Energy button after Punch Punch Kick Kick. Consumes 4 Ki Gauges", "", "Only Kid Buu can use" },   /* 215 */
    { "Crazy Smash", "Can attack while chasing opponent", "Energy button after Punch Punch Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Kid Buu can use" },   /* 216 */
    { "Mad Kill Spike", "Can fire Ki blast volley", "Energy button after Kick Kick Forward Kick Kick. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Kid Buu can use" },   /* 217 */
    { "Savage Rush", "Can attack opponent with enhanced force", "Energy button after Forward Kick Punch Punch Punch. Consumes 2 Ki Gauges", "", "Only Kid Buu can use" },   /* 218 */
    { "Vanishing Drop", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Kid Buu can use" },   /* 219 */
    { "Fusion <Gotenks>", "When Fusion is successful, can transform into Gotenks", "Energy button after Punch Punch Kick Kick, With 3 or more Ki Gauge. Ki remains at MAX", "The fusion breaks apart when the timer reaches 0 and player gets knocked down. Can only be used by Goten and Kid Trunks", "Refer to notes for characters" },   /* 220 */
    { "Super Saiyan", "Can transform into Super Saiyan", "When in Gotenks state, Punch plus Kick plus Guard", "Can only be used by Gotenks", "Only Gotenks can use" },   /* 221 */
    { "Super Saiyan 3", "Can transform into Super Saiyan 3", "When in Super Saiyan state, Punch plus Kick plus Guard", "Can only be used in Super Saiyan Stage", "Only Gotenks can use" },   /* 222 */
    { "Kamehameha", "Can Launch Death-move Kamehameha", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "Can only be used by Goten", "Only Gotenks can use" },   /* 223 */
    { "Zanku Fist", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage Can only be used by Goten", "Only Gotenks can use" },   /* 224 */
    { "Continuous Kamehameha", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done Can only be used by Goten", "Only Gotenks can use" },   /* 225 */
    { "Jackhammer", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed! Can only be used by Goten", "Only Gotenks can use" },   /* 226 */
    { "Double Buster", "Can Launch Death-move Double Buster", "Energy button after Punch Forward Punch Punch, or Energy button after Forward Kick Kick Punch Punch, or Back Energy button. Consumes 2 Ki Gauges", "Can only be used by Kid Trunks", "Only Gotenks can use" },   /* 227 */
    { "Blast Attack", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage Can only be used by Kid Trunks", "Only Gotenks can use" },   /* 228 */
    { "Energy Burst", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done Can only be used by Kid Trunks", "Only Gotenks can use" },   /* 229 */
    { "Grand Impulse", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed! Can only be used by Kid Trunks", "Only Gotenks can use" },   /* 230 */
    { "Victory Cannon", "Can Launch Death-move Victory Cannon", "Super Saiyan 3 state, Energy button after Punch Forward Punch Punch, or Energy button after Forward Kick Kick Punch Punch, or Back Energy button", "Unusable Without Super Saiyan 3!", "Only Gotenks can use" },   /* 231 */
    { "Galactica Donuts", "Can Launch Ultimate-move Galactica Donuts", "When Super Saiyan state or higher, Energy button after Forward Punch Punch Punch Kick", "Unusable Without Being Higher than Super Saiyan!", "Only Gotenks can use" },   /* 232 */
    { "Super Ghost Kamikaze Attack", "Can Launch Ultimate-move Super Ghost Kamikaze Attack", "When Super Saiyan state or higher, Energy button after Kick Kick Forward Kick Forward Kick Punch", "Unusable Without Being Higher than Super Saiyan!", "Only Gotenks can use" },   /* 233 */
    { "Ultra Missile Parfait", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick", "Different input than opponent while performing boosts damage Can only be used by Gotenks", "Only Gotenks can use" },   /* 234 */
    { "Continuous Die-Die Missiles", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch", "Rotating analog stick increases damage done Can only be used by Gotenks", "Only Gotenks can use" },   /* 235 */
    { "Hyper Plasma Shortcake", "Can grab and throw opponent", "When near opponent, Punch plus Guard", "Your opponent can't Guard against a throw, but you've still got to get close to succeed! Can only be used by Gotenks", "Only Gotenks can use" },   /* 236 */
    { "Fusion <Tiencha>", "When Fusion is successful, can transform into Tiencha", "Energy button after Punch Punch Kick Kick, With 3 or more Ki Gauge. Ki remains at MAX", "The fusion breaks apart when the timer reaches 0 and player get's knocked down. Can only be used by Tien and Yamcha", "Refer to notes for characters" },   /* 237 */
    { "Dodompa", "Can Launch Death-move Dodompa", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "Can only be used by Tien", "Only Tiencha can use" },   /* 238 */
    { "Jackhammer Fist Flash", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage Can only be used by Tien", "Only Tiencha can use" },   /* 239 */
    { "Domination Blast", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done Can only be used by Tien", "Only Tiencha can use" },   /* 240 */
    { "Machinegun Fist", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "Can only be used by Tien", "Only Tiencha can use" },   /* 241 */
    { "Jackhammer Fist", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed! Can only be used by Tien", "Only Tiencha can use" },   /* 242 */
    { "Kamehameha", "Can Launch Death-move Kamehameha", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "Can only be used by Yamcha", "Only Tiencha can use" },   /* 243 */
    { "Wolf Slice Fist", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage Can only be used by Yamcha", "Only Tiencha can use" },   /* 244 */
    { "Wolf Fang Blast", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done Can only be used by Yamcha", "Only Tiencha can use" },   /* 245 */
    { "Tiger Jackhammer", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed! Can only be used by Yamcha", "Only Tiencha can use" },   /* 246 */
    { "Dodohameha", "Can Launch Death-move Dodohameha", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button", "Can only be used by Tiencha", "Only Tiencha can use" },   /* 247 */
    { "Wolf Fang Volleyball Fist", "Can Launch Ultimate-move Wolf Fang Volleyball Fist", "Energy button after Forward Punch Punch Punch Kick", "Can only be used by Tiencha", "Only Tiencha can use" },   /* 248 */
    { "Sirius Hammerfist", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick", "Different input than opponent while performing boosts damage Can only be used by Tiencha", "Only Tiencha can use" },   /* 249 */
    { "Wolf Fang Jackhammer Fist", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch", "Rotating analog stick increases damage done Can only be used by Tiencha", "Only Tiencha can use" },   /* 250 */
    { "Wolf Fang Machinegun Fist", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick", "Can only be used by Tiencha", "Only Tiencha can use" },   /* 251 */
    { "Whirlwind Impact Fist", "Can grab and throw opponent", "When near opponent, Punch plus Guard", "Your opponent can't Guard against a throw, but you've still got to get close to succeed! Can only be used by Tiencha", "Only Tiencha can use" },   /* 252 */
    { "Potara <Vegito>", "Can transform into Vegito by combining with Vegeta using Potara", "Energy button after Punch Punch Kick Kick, With 3 or more Ki Gauge. Does not consume Ki Gauge when transformed", "Once you fail, you can no longer generate it.", "Only Goku can use" },   /* 253 */
    { "Super Vegito", "Can transform into Super Vegeta", "Punch plus Kick plus Guard, With 3 or more Ki Gauges. Requires Potara <Vegito> Skill", "Transformation is reversed if downed with less than 3 full Ki Gauges! Can only be used by Vegito", "Only Vegito can use" },   /* 254 */
    { "Kamehameha", "Can Launch Death-move Kamehameha", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Vegito can use" },   /* 255 */
    { "Zanku Fist", "Can attack while chasing opponent", "Energy button after Punch Forward Punch Punch. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage Can only be used by Goku", "Only Vegito can use" },   /* 256 */
    { "Continuous Kamehameha", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done Can only be used by Goku", "Only Vegito can use" },   /* 257 */
    { "Super Dragon Fist", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "Can only be used by Goku", "Only Vegito can use" },   /* 258 */
    { "Dragonthrow", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed! Can only be used by Goku", "Only Vegito can use" },   /* 259 */
    { "Spritz Cannon", "Can Launch Death-move Sprit Cannon", "Energy button after Kick Kick Forward Kick Kick, or Energy button after Back Kick Kick Kick Kick, or Back Energy button. Consumes 2 Ki Gauges", "Can only be used by Vegito", "Only Vegito can use" },   /* 260 */
    { "Spritz Sword", "Can Launch Ultimate-move Sprit Sword", "Super Vegito state, Energy button after Forward Punch Punch Punch Kick. Consumes 3 Ki Gauges", "Can only be used by Super Vegito", "Only Vegito can use" },   /* 261 */
    { "Spirit Might", "Can attack while chasing opponent", "Energy button after Punch Forward Punch Punch. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage Can only be used by Vegito", "Only Vegito can use" },   /* 262 */
    { "Surf Chain", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done Can only be used by Vegito", "Only Vegito can use" },   /* 263 */
    { "Dragon Drive", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "Can only be used by Vegito", "Only Vegito can use" },   /* 264 */
    { "Dinosaur Throw", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed! Can only be used by Vegito", "Only Vegito can use" },   /* 265 */
    { "Potara <Vegito>", "Can transform into Vegito by combining with Goku using Potara", "Energy button after Punch Punch Kick Kick, With 3 or more Ki Gauge. Does not consume Ki Gauge when transformed", "Once you fail, you can no longer generate it.", "Only Vegeta can use" },   /* 266 */
    { "Super Vegito", "Can transform into Super Vegeta", "Punch plus Kick plus Guard, With 3 or more Ki Gauges. Requires Potara <Vegito>", "Transformation is reversed if downed with less than 3 full Ki Gauges! Can only be used by Vegito", "Only Vegito can use" },   /* 267 */
    { "Galick Gun", "Can Launch Death-move Galick Gun", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Vegito can use" },   /* 268 */
    { "Final Bash", "Can attack while chasing opponent", "Energy button after Punch Forward Punch Punch. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage Can only be used by Vegeta", "Only Vegito can use" },   /* 269 */
    { "Meteor Flash", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done Can only be used by Vegeta", "Only Vegito can use" },   /* 270 */
    { "Meteor Break", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "Can only be used by Vegeta", "Only Vegito can use" },   /* 271 */
    { "Nose Dive Crash", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed! Can only be used by Vegeta", "Only Vegito can use" },   /* 272 */
    { "Spritz Cannon", "Can Launch Death-move Sprit Cannon", "Energy button after Kick Kick Forward Kick Kick, or Energy button after Back Kick Kick Kick Kick, or Back Energy button. Consumes 2 Ki Gauges", "Can only be used by Vegito", "Only Vegito can use" },   /* 273 */
    { "Spritz Sword", "Can Launch Ultimate-move Sprit Sword", "Super Vegito state, Energy button after Forward Punch Punch Punch Kick. Consumes 3 Ki Gauges", "Can only be used by Super Vegito", "Only Vegito can use" },   /* 274 */
    { "Proud Crush", "Can attack while chasing opponent", "Energy button after Punch Forward Punch Punch. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage Can only be used by Vegito", "Only Vegito can use" },   /* 275 */
    { "Shining Star Rain", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done Can only be used by Vegito", "Only Vegito can use" },   /* 276 */
    { "Disdain Blow", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "Can only be used by Vegito", "Only Vegito can use" },   /* 277 */
    { "Disdain Throw", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed! Can only be used by Vegito", "Only Vegito can use" },   /* 278 */
    { "Potara <Gokule>", "Can transform into Gokule by combining with Hercule using Potara", "Energy button after Punch Punch Kick Kick, With 3 or more Ki Gauge. Does not consume Ki Gauge when transformed", "Once you fail, you can no longer generate it.", "Only Goku can use" },   /* 279 */
    { "Kamehameha", "Can Launch Death-move Kamehameha", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Gokule can use" },   /* 280 */
    { "Zanku Fist", "Can attack while chasing opponent", "Energy button after Punch Forward Punch Punch. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage Can only be used by Goku", "Only Gokule can use" },   /* 281 */
    { "Continuous Kamehameha", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done Can only be used by Goku", "Only Gokule can use" },   /* 282 */
    { "Super Dragon Fist", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "Can only be used by Goku", "Only Gokule can use" },   /* 283 */
    { "Dragonthrow", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed! Can only be used by Goku", "Only Gokule can use" },   /* 284 */
    { "Trick Beam", "Can Launch Death-move Trick Beam", "Energy button after Kick Kick Forward Kick Kick, or Back Energy button. Consumes 2 Ki Gauges", "Can only be used by Gokule", "Only Gokule can use" },   /* 285 */
    { "Ultra Spirit Bomb", "Can Launch Ultimate-move Ultra Spirit Bomb", "Energy button after Forward Punch Punch Punch Kick. Consumes 3 Ki Gauges", "Can only be used by Gokule", "Only Gokule can use" },   /* 286 */
    { "Super Finish Gokule Attack", "Can attack while chasing opponent", "Energy button after Punch Forward Punch Punch. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage Can only be used by Gokule", "Only Gokule can use" },   /* 287 */
    { "Super Dragon Dynamite", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "Can only be used by Gokule", "Only Gokule can use" },   /* 288 */
    { "Miracle Dragon Bomber", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed! Can only be used by Gokule", "Only Gokule can use" },   /* 289 */
    { "Potara <Gokule>", "Can transform into Gokule by combining with Goku using Potara", "Energy button after Punch Punch Kick Kick, With 3 or more Ki Gauge. Does not consume Ki Gauge when transformed", "Once you fail, you can no longer generate it.", "Only Hercule can use" },   /* 290 */
    { "Dynamite Kick", "Can Launch Death-move Dynamite Kick", "Energy button after Kick Kick Kick, or Energy button after Forward Punch Punch Punch Punch. Consumes 1 Ki Gauge", "", "Only Gokule can use" },   /* 291 */
    { "Rolling Attack Hercule Punch", "Can Launch Death-move Rolling Attack Hercule Punch", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch. Consumes 1 Ki Gauge", "", "Only Gokule can use" },   /* 292 */
    { "Hercule Critical Attack", "Can attack while chasing opponent", "Energy button after Punch Forward Punch Punch. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage Can only be used by Hercule", "Only Gokule can use" },   /* 293 */
    { "Hercule Ultra Dynamite", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "Can only be used by Hercule", "Only Gokule can use" },   /* 294 */
    { "Hercule Miracle Bomber", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed! Can only be used by Hercule", "Only Gokule can use" },   /* 295 */
    { "Trick Beam", "Can Launch Death-move Trick Beam", "Energy button after Kick Kick Forward Kick Kick, or Back Energy button. Consumes 2 Ki Gauges", "Can only be used by Gokule", "Only Gokule can use" },   /* 296 */
    { "Ultra Spirit Bomb", "Can Launch Ultimate-move Ultra Spirit Bomb", "Energy button after Forward Punch Punch Punch Kick. Consumes 3 Ki Gauges", "Can only be used by Gokule", "Only Gokule can use" },   /* 297 */
    { "Gokule Critical Attack", "Can attack while chasing opponent", "Energy button after Punch Forward Punch Punch. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage Can only be used by Gokule", "Only Gokule can use" },   /* 298 */
    { "Gokule Ultra Dynamite", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "Can only be used by Gokule", "Only Gokule can use" },   /* 299 */
    { "Gokule Miracle Bomber", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed! Can only be used by Gokule", "Only Gokule can use" },   /* 300 */
    { "Potara <Kibitoshin>", "Can transform into Kibitoshin by combining with Kibito using Potara", "Energy button after Punch Punch Kick Kick, With 3 or more Ki Gauge. Does not consume Ki Gauge when transformed", "", "Only Supreme Kai can use" },   /* 301 */
    { "Shockwave", "Can Launch Death-move Shockwave", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Kibitoshin can use" },   /* 302 */
    { "Holiness Break", "Can attack while chasing opponent", "Energy button after Kick Kick Forward Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Kibitoshin can use" },   /* 303 */
    { "Energy Rain", "Can fire Ki blast volley", "Energy button after Forward Punch Punch Punch Punch. Consumes 2 Ki Gauges", "Rotating analog stick increases damage done", "Only Kibitoshin can use" },   /* 304 */
    { "Majestic Rush", "Can attack opponent with enhanced force", "Energy button after Forward Kick Kick Kick. Consumes 2 Ki Gauges", "", "Only Kibitoshin can use" },   /* 305 */
    { "Noble Throw", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "Your opponent can't Guard against a throw, but you've still got to get close to succeed!", "Only Kibitoshin can use" },   /* 306 */
    { "Acid", "Can Launch Death-move Acid", "Energy button after Punch Punch Punch Punch, or Energy button after Punch Punch Back Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Saibamen can use" },   /* 307 */
    { "Pumpkin Crush", "Can attack while chasing opponent", "Energy button after Forward Punch Punch Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Saibamen can use" },   /* 308 */
    { "Gatling Carrot", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "", "Only Saibamen can use" },   /* 309 */
    { "Kamehameha", "Can Launch Death-move Kamehameha", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Punch Punch Forward Punch Punch, or Forward Energy button. Consumes 1 Ki Gauge", "", "Only Cell Jr. can use" },   /* 310 */
    { "Ultimate Attack", "Can attack while chasing opponent", "Energy button after Forward Punch Punch Kick Kick. Consumes 1 Ki Gauge", "Different input than opponent while performing boosts damage", "Only Cell Jr. can use" },   /* 311 */
    { "Cybernetic Shooter", "Can attack opponent with enhanced force", "Energy button after Kick Kick Back Kick. Consumes 2 Ki Gauges", "", "Only Cell Jr. can use" },   /* 312 */
    { "Machine Gun Attack", "Can grab and throw opponent", "When near opponent, Punch plus Guard. Does not consume Ki Gauge", "", "Only Cell Jr. can use" },   /* 313 */
    { "Breakthrough", "Can use all of Goku's moves and abilities", "None. Activated as soon as battle begins", "", "Only Goku can use" },   /* 314 */
    { "Breakthrough", "Can use all of Teen Gohan's moves and abilities", "None. Activated as soon as battle begins", "", "Only Teen Gohan can use" },   /* 315 */
    { "Breakthrough", "Can use all of Gohan's moves and abilities", "None. Activated as soon as battle begins", "", "Only Gohan can use" },   /* 316 */
    { "Breakthrough", "Can use all of Goten's moves and abilities", "None. Activated as soon as battle begins", "", "Only Goten can use" },   /* 317 */
    { "Breakthrough", "Can use all of Vegeta's moves and abilities", "None. Activated as soon as battle begins", "", "Only Vegeta can use" },   /* 318 */
    { "Breakthrough", "Can use all of Kid Trunks' moves and abilities", "None. Activated as soon as battle begins", "", "Only Kid Trunks can use" },   /* 319 */
    { "Breakthrough", "Can use all of Trunks' moves and abilities", "None. Activated as soon as battle begins", "", "Only Trunks can use" },   /* 320 */
    { "Breakthrough", "Can use all of Piccolo's moves and abilities", "None. Activated as soon as battle begins", "", "Only Piccolo can use" },   /* 321 */
    { "Breakthrough", "Can use all of Krillin's moves and abilities", "None. Activated as soon as battle begins", "", "Only Krillin can use" },   /* 322 */
    { "Breakthrough", "Can use all of Tien's moves and abilities", "None. Activated as soon as battle begins", "", "Only Tien can use" },   /* 323 */
    { "Breakthrough", "Can use all of Yamcha's moves and abilities", "None. Activated as soon as battle begins", "", "Only Yamcha can use" },   /* 324 */
    { "Breakthrough", "Can use all of Gt. Saiyaman's moves and abilities", "None. Activated as soon as battle begins", "", "Only Gt. Saiyaman can use" },   /* 325 */
    { "Breakthrough", "Can use all of Hercule's moves and abilities", "None. Activated as soon as battle begins", "", "Only Hercule can use" },   /* 326 */
    { "Breakthrough", "Can use all of Videl's moves and abilities", "None. Activated as soon as battle begins", "", "Only Videl can use" },   /* 327 */
    { "Breakthrough", "Can use all of Supreme Kai's moves and abilities", "None. Activated as soon as battle begins", "", "Only Supreme Kai can use" },   /* 328 */
    { "Breakthrough", "Can use all of Raditz' moves and abilities", "None. Activated as soon as battle begins", "", "Only Raditz can use" },   /* 329 */
    { "Breakthrough", "Can use all of Nappa's moves and abilities", "None. Activated as soon as battle begins", "", "Only Nappa can use" },   /* 330 */
    { "Breakthrough", "Can use all of Recoome's moves and abilities", "None. Activated as soon as battle begins", "", "Only Recoome can use" },   /* 331 */
    { "Breakthrough", "Can use all of Captain Ginyu's moves and abilities", "None. Activated as soon as battle begins", "", "Only Captain Ginyu can use" },   /* 332 */
    { "Breakthrough", "Can use all of Frieza's moves and abilities", "None. Activated as soon as battle begins", "", "Only Frieza can use" },   /* 333 */
    { "Breakthrough", "Can use all of Android 16's moves and abilities", "None. Activated as soon as battle begins", "", "Only Android 16 can use" },   /* 334 */
    { "Breakthrough", "Can use all of Android 17's moves and abilities", "None. Activated as soon as battle begins", "", "Only Android 17 can use" },   /* 335 */
    { "Breakthrough", "Can use all of Android 18's moves and abilities", "None. Activated as soon as battle begins", "", "Only Android 18 can use" },   /* 336 */
    { "Breakthrough", "Can use all of Dr. Gero's moves and abilities", "None. Activated as soon as battle begins", "", "Only Dr. Gero can use" },   /* 337 */
    { "Breakthrough", "Can use all of Cell's moves and abilities", "None. Activated as soon as battle begins", "", "Only Cell can use" },   /* 338 */
    { "Breakthrough", "Can use all of Dabura's moves and abilities", "None. Activated as soon as battle begins", "", "Only Dabura can use" },   /* 339 */
    { "Breakthrough", "Can use all of Majin Buu's moves and abilities", "None. Activated as soon as battle begins", "", "Only Majin Buu can use" },   /* 340 */
    { "Breakthrough", "Can use all of Super Buu's moves and abilities", "None. Activated as soon as battle begins", "", "Only Super Buu can use" },   /* 341 */
    { "Breakthrough", "Can use all of Kid Buu's moves and abilities", "None. Activated as soon as battle begins", "", "Only Kid Buu can use" },   /* 342 */
    { "General Vest", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Goku, Goten, Krillin, Tien, and Yamcha", "Refer to notes for characters" },   /* 343 */
    { "Training Vest", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Goku, Goten, Krillin, Tien, and Yamcha", "Refer to notes for characters" },   /* 344 */
    { "Sturdy Vest", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Goku, Goten, Krillin, Tien, and Yamcha", "Refer to notes for characters" },   /* 345 */
    { "Mysterious Vest", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Goku, Goten, Krillin, Tien, and Yamcha", "Refer to notes for characters" },   /* 346 */
    { "Normal Tribe Uniform", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Teen Gohan and Piccolo", "Refer to notes for characters" },   /* 347 */
    { "Evil Training Uniform", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Teen Gohan and Piccolo", "Refer to notes for characters" },   /* 348 */
    { "Evil Sturdy Uniform", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Teen Gohan and Piccolo", "Refer to notes for characters" },   /* 349 */
    { "Evil Mystery Uniform", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Teen Gohan and Piccolo", "Refer to notes for characters" },   /* 350 */
    { "Normal Fiber Jacket", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Kid Trunks and Trunks", "Refer to notes for characters" },   /* 351 */
    { "Quality Fiber Jacket", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Kid Trunks and Trunks", "Refer to notes for characters" },   /* 352 */
    { "Sturdy Fiber Jacket", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Kid Trunks and Trunks", "Refer to notes for characters" },   /* 353 */
    { "Mystery Fiber Jacket", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Kid Trunks and Trunks", "Refer to notes for characters" },   /* 354 */
    { "Kami's Outfit", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Gohan and Supreme Kai", "Refer to notes for characters" },   /* 355 */
    { "King Kai's Outfit", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Gohan and Supreme Kai", "Refer to notes for characters" },   /* 356 */
    { "Grand Kai's Outfit", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Gohan and Supreme Kai", "Refer to notes for characters" },   /* 357 */
    { "Supreme Kai's Outfit", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Gohan and Supreme Kai", "Refer to notes for characters" },   /* 358 */
    { "Old Training Vest", "Defensive Power Up!", "Activated as soon as battle begins", "", "Only Hercule can use" },   /* 359 */
    { "Wedding Vest", "Defensive Power Up!", "Activated as soon as battle begins", "", "Only Hercule can use" },   /* 360 */
    { "World Champion Vest", "Defensive Power Up!", "Activated as soon as battle begins", "", "Only Hercule can use" },   /* 361 */
    { "High-tech Vest", "Defensive Power Up!", "Activated as soon as battle begins", "", "Only Hercule can use" },   /* 362 */
    { "Champion Belt", "Defensive Power Up!", "Activated as soon as battle begins", "", "Only Hercule can use" },   /* 363 */
    { "T-shirt", "Defensive Power Up!", "Activated as soon as battle begins", "", "Only Videl can use" },   /* 364 */
    { "Black Belt Vest", "Defensive Power Up!", "Activated as soon as battle begins", "", "Only Videl can use" },   /* 365 */
    { "Sparring Outfit", "Defensive Power Up!", "Activated as soon as battle begins", "", "Only Videl can use" },   /* 366 */
    { "Great Saiyawoman's Wardrobe", "Defensive Power Up!", "Activated as soon as battle begins", "", "Only Videl can use" },   /* 367 */
    { "Old Style Armor", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Vegeta, Raditz, Nappa, Recoome, Captain Ginyu, and Frieza", "Refer to notes for characters" },   /* 368 */
    { "Rit Armor", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Vegeta, Raditz, Nappa, Recoome, Captain Ginyu, and Frieza", "Refer to notes for characters" },   /* 369 */
    { "New Style Armor", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Vegeta, Raditz, Nappa, Recoome, Captain Ginyu, and Frieza", "Refer to notes for characters" },   /* 370 */
    { "Bulma's Armor", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Vegeta, Raditz, Nappa, Recoome, Captain Ginyu, and Frieza", "Refer to notes for characters" },   /* 371 */
    { "Special Coating", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Androids 16, 17, 18, and Dr. Gero", "Refer to notes for characters" },   /* 372 */
    { "Improved Special Coating", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Androids 16, 17, 18, and Dr. Gero", "Refer to notes for characters" },   /* 373 */
    { "Nanomachine", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Androids 16, 17, 18, and Dr. Gero", "Refer to notes for characters" },   /* 374 */
    { "Improved Nanomachine", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Androids 16, 17, 18, and Dr. Gero", "Refer to notes for characters" },   /* 375 */
    { "Life Extract for 10", "Defensive Power Up!", "Activated as soon as battle begins", "", "Only Cell can use" },   /* 376 */
    { "Life Extract for 100", "Defensive Power Up!", "Activated as soon as battle begins", "", "Only Cell can use" },   /* 377 */
    { "Life Extract for 1000", "Defensive Power Up!", "Activated as soon as battle begins", "", "Only Cell can use" },   /* 378 */
    { "Life Extract for 10000", "Defensive Power Up!", "Activated as soon as battle begins", "", "Only Cell can use" },   /* 379 */
    { "Demon Realm Guard", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Dabura, Majin Buu, Super Buu, and Kid Buu", "Refer to notes for characters" },   /* 380 */
    { "Mage Guard", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Dabura, Majin Buu, Super Buu, and Kid Buu", "Refer to notes for characters" },   /* 381 */
    { "Babidi's Guard", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Dabura, Majin Buu, Super Buu, and Kid Buu", "Refer to notes for characters" },   /* 382 */
    { "Bibidi's Guard", "Defensive Power Up!", "Activated as soon as battle begins", "Can only be used by Dabura, Majin Buu, Super Buu, and Kid Buu", "Refer to notes for characters" },   /* 383 */
    { "Z-Sword", "Attack Power Up!", "Activated as soon as battle begins", "Can only be used by Goku and Gohan", "Refer to notes for characters" },   /* 384 */
    { "Dabura's Sword", "Attack Power Up!", "Activated as soon as battle begins", "", "Only Dabura can use" },   /* 385 */
    { "Trunks' Sword", "Attack Power Up!", "Activated as soon as battle begins", "", "Only Trunks can use" },   /* 386 */
    { "Cheering", "Attack Power Up!", "Activated as soon as battle begins", "", "Only Hercule can use" },   /* 387 */
    { "1/3 Senzu Bean", "Recover Health by 1/3 and 1 Ki Gauge", "Automatically activated when Health becomes zero", "Cannot use with other Senzu Bean (Only 1 Senzu Bean per tray!)", "Everyone can use" },   /* 388 */
    { "Senzu Bean", "Health & Gauge fully recovered", "Automatically activated when Health becomes zero", "Cannot use with other Senzu Bean (Only 1 Senzu Bean per tray!)", "Everyone can use" },   /* 389 */
    { "Frieza's Space Ship", "Health & Gauge fully recovered Can become Mecha Frieza", "Automatically activated when Health becomes zero", "Can't be used with Senzu bean", "Only Frieza can use" },   /* 390 */
    { "Babidi's Mind Control", "Can transform into Majin Vegeta through Babidi's Magic", "Automatically activated when you get knocked down with 1 Energy Gauge left.", "Can't be used with Senzu bean", "Only Vegeta can use" },   /* 391 */
    { "Saiyan Heritage", "Attack & Defense Power increase when Senzu Bean used", "When Senzu Bean is used. Cannot be activated alone", "Can only be used by Goku, Teen Gohan, Gohan, Goten, Vegeta, Kid Trunks, Trunks, Raditz, Nappa, and Cell", "Refer to notes for characters" },   /* 392 */
    { "Viral Heart Disease", "Slowly drains the Health of both characters", "Activated as soon as battle begins", "Consumes health from friend or foe", "Everyone can use" },   /* 393 */
    { "Vaccine", "Nullify the effect of Viral Heart Disease", "Activated as soon as battle begins", "Only characters that have this Skill can nullify viral effects", "Everyone can use" },   /* 394 */
    { "Super Holy Water", "Damage Percentage is reduced", "Activated when damaged", "", "Everyone can use" },   /* 395 */
    { "Piccolo's Regeneration", "Damage Percentage is reduced by using a set amount of Ki", "Activated when damaged. Ki reduced by damage", "", "Only Piccolo can use" },   /* 396 */
    { "Cell's Regeneration", "Damage Percentage is reduced by using a set amount of Ki", "Activated when damaged. Ki reduced by damage", "", "Only Cell can use" },   /* 397 */
    { "Majin Buu's Regeneration", "Damage Percentage is reduced by using a set amount of Ki", "Activated when damaged. Ki reduced by damage", "Can only be used by Majin Buu, Super Buu, and Kid Buu", "Refer to notes for characters" },   /* 398 */
    { "Dende's Recovery", "Damage Percentage is reduced by using a set amount of Ki", "Activated when damaged. Ki reduced by damage", "Can only be used by Goku, Teen Gohan, Goten, Vegeta, Kid Trunks, Trunks, Piccolo, Krillin, Tien, Yamcha, Gt. Saiyaman, Hercule, & Videl", "Refer to notes for characters" },   /* 399 */
    { "Kibito's Revival Power", "Damage Percentage is reduced by using a set amount of Ki", "Activated when damaged. Ki reduced by damage", "Can only be used by Gohan and Supreme Kai", "Refer to notes for characters" },   /* 400 */
    { "Medical Machine", "Damage Percentage is reduced by using a set amount of Ki", "Activated when damaged. Ki reduced by damage", "Can only be used by Raditz, Nappa, Recoome, Captain Ginyu, and Frieza", "Refer to notes for characters" },   /* 401 */
    { "Automatic Restoration", "Damage Percentage is reduced by using a set amount of Ki", "Activated when damaged. Ki reduced by damage", "Can only be used by Androids 16, 17, 18, and Dr. Gero", "Refer to notes for characters" },   /* 402 */
    { "Mixed Blood Power", "Attack Power Up, Guard Power Up", "Activated as soon as battle begins", "Can only be used by Teen Gohan, Gohan, Goten, Kid Trunks, and Trunks", "Refer to notes for characters" },   /* 403 */
    { "Rage!", "Attack Power increases in the first 10 seconds of battle!", "Activated as soon as battle begins", "", "Everyone can use" },   /* 404 */
    { "Rage!!", "Attack Power increases in the first 15 seconds of battle!", "Activated as soon as battle begins", "", "Everyone can use" },   /* 405 */
    { "Rage!!!", "Attack Power increases in the first 20 seconds of battle!", "Activated as soon as battle begins", "", "Everyone can use" },   /* 406 */
    { "Serious!", "When Health drops below 1/3, Attack Power increases!", "Activated when Health falls below set value", "", "Everyone can use" },   /* 407 */
    { "Serious!!", "When Health drops below 1/2, Attack Power increases!", "Activated when Health falls below set value", "", "Everyone can use" },   /* 408 */
    { "Serious!!!", "When Health drops below 2/3, Attack Power increases!", "Activated when Health falls below set value", "", "Everyone can use" },   /* 409 */
    { "Power Near the Limit", "When Health drops below 1/6, Attack Power is greatly increased!", "Activated when Health falls below set value", "Can only be used by Teen Gohan, Gohan, Trunks, Piccolo, and Gt. Saiyaman", "Refer to notes for characters" },   /* 410 */
    { "Desperate Resolution", "When Health drops below 1/6, Attack Power is greatly increased!", "Activated when Health falls below set value", "Can only be used by Vegeta, Krillin, Tien, Yamcha, Videl, and Supreme Kai", "Refer to notes for characters" },   /* 411 */
    { "Desperate Power", "When Health drops below 1/6, Attack Power is greatly increased!", "Activated when Health falls below set value", "Can only be used by Goku, Goten, and Kid Trunks", "Refer to notes for characters" },   /* 412 */
    { "Pride of the Strongest", "When Health drops below 1/6, Attack Power is greatly increased!", "Activated when Health falls below set value", "Can only be used by Frieza, Cell, and Dabura", "Refer to notes for characters" },   /* 413 */
    { "Last Ounce of Strength", "When Health drops below 1/6, Attack Power is greatly increased!", "Activated when Health falls below set value", "Can only be used by Raditz, Nappa, Recoome, Captain Ginyu, Androids 16, 17, 18, and Dr. Gero", "Refer to notes for characters" },   /* 414 */
    { "Pressure on the Champ", "When Health drops below 1/6, Attack Power is greatly increased!", "Activated when Health falls below set value", "", "Only Hercule can use" },   /* 415 */
    { "Dabura Cookie", "When Health drops below 1/6, Attack Power is greatly increased!", "Activated when Health falls below set value", "Can only be used by Majin Buu, Super Buu, and Kid Buu", "Refer to notes for characters" },   /* 416 */
    { "Moon Light", "Attack Power increases for fixed time period", "Activated as soon as battle begins", "Can only be used by Raditz and Nappa", "Refer to notes for characters" },   /* 417 */
    { "Potential", "Attack Power increases for fixed time period", "Activated as soon as battle begins", "", "Everyone can use" },   /* 418 */
    { "Universal Power", "Attack Power & Defensive Power increase at regular intervals", "Activated as soon as battle begins", "", "Only Goku can use" },   /* 419 */
    { "Miracle Power", "Attack Power & Defensive Power increase at regular intervals", "Activated as soon as battle begins", "Can only be used by Goten, Kid Trunks, Piccolo, Krillin, Tien, Yamcha, Gt. Saiyaman, Videl, and Supreme Kai", "Refer to notes for characters" },   /* 420 */
    { "Ultimate Power", "Attack Power & Defensive Power increase at regular intervals", "Activated as soon as battle begins", "Can only be used by Teen Gohan, Gohan, Vegeta, and Trunks", "Refer to notes for characters" },   /* 421 */
    { "King's Confidence", "Attack Power & Defensive Power increase at regular intervals", "Activated as soon as battle begins", "You get stronger with false confidence", "Only Hercule can use" },   /* 422 */
    { "Mode-switching Systems", "Attack Power & Defensive Power increase at regular intervals", "Activated as soon as battle begins", "Can only be used by Androids 16, 17, 18, and Dr. Gero", "Refer to notes for characters" },   /* 423 */
    { "Saiyans' Awakening", "Attack Power & Defensive Power increase at regular intervals", "Activated as soon as battle begins", "Can only be used by Raditz and Nappa", "Refer to notes for characters" },   /* 424 */
    { "Nature of Evil", "Attack Power & Defensive Power increase at regular intervals", "Activated as soon as battle begins", "Can only be used by Recoome, Captain Ginyu, Frieza, Cell, and Dabura", "Refer to notes for characters" },   /* 425 */
    { "Toxic Chocolate", "Attack Power & Defensive Power increase at regular intervals", "Activated as soon as battle begins", "Can only be used by Majin Buu, Super Buu, and Kid Buu", "Refer to notes for characters" },   /* 426 */
    { "Saiyan Spirit", "Guard is disabled, but Attack Power & Defensive Power are both increased.", "Activated as soon as battle begins", "Can only be used by Goku, Vegeta, Raditz, and Nappa", "Refer to notes for characters" },   /* 427 */
    { "Ginyu Force Badge", "Guard is disabled, but Attack Power & Defensive Power are both increased.", "Activated as soon as battle begins", "Can only be used by Recoome and Captain Ginyu", "Refer to notes for characters" },   /* 428 */
    { "Hercule's False Courage", "Guard is disabled, but Attack Power & Defensive Power are both increased.", "Activated as soon as battle begins", "", "Only Hercule can use" },   /* 429 */
    { "Super Kami Water", "Attack Power increased and Health slowly decreases", "Activated as soon as battle begins", "", "Everyone can use" },   /* 430 */
    { "Gero's Perpetual Energy R&D", "Ki remains at MAX, but Transformation impossible", "Activated as soon as battle begins", "", "Everyone can use" },   /* 431 */
    { "Ki Flash", "Nullify all opponents' Ki Blast Wave", "Activated as soon as Ki Blast Wave hits", "", "Only Goku can use" },   /* 432 */
    { "Android's Barrier", "Nullify all opponents' Ki Blast Wave", "Activated as soon as Ki Blast Wave hits", "Can only be used by Androids 16, 17, 18, and Dr. Gero", "Refer to notes for characters" },   /* 433 */
    { "Cell's Barrier", "Nullify all opponents' Ki Blast Wave", "Activated as soon as Ki Blast Wave hits", "", "Only Cell can use" },   /* 434 */
    { "Babidi's Barrier", "Nullify all opponents' Ki Blast Wave", "Activated as soon as Ki Blast Wave hits", "Can only be used by Dabura, Majin Buu, Super Buu, and Kid Buu", "Refer to notes for characters" },   /* 435 */
    { "Gero's Deflection R&D", "Auto Deflect Ki Blast Wave", "Activated by holding down the Guard Button before being hit by a Ki Blast", "Can't be used with Deflect-Back Ability", "Everyone can use" },   /* 436 */
    { "Gero's Deflect-Back R&D", "Auto Deflect-Back Ki Blast Wave", "Activated by holding down the Guard Button before being hit by a Ki Blast", "Can't be used with Deflect Ability", "Everyone can use" },   /* 437 */
    { "Gero's Energy R&D", "If Deflect or Deflect-Back is successful, Ki increases by fixed amount", "Activated when Deflect or Deflect-Back is successful", "", "Everyone can use" },   /* 438 */
    { "Scouter", "Reduce amount of Ki used", "Activated as soon as battle begins", "Can only be used by Raditz, Nappa, Recoome, Captain Ginyu, and Frieza", "Refer to notes for characters" },   /* 439 */
    { "Babidi's Scope", "Reduce amount of Ki used", "Activated as soon as battle begins", "Can only be used by Dabura, Majin Buu, Super Buu, and Kid Buu", "Refer to notes for characters" },   /* 440 */
    { "Ki Control", "Reduce amount of Ki used", "Activated as soon as battle begins", "Can only be used by Goten, Kid Trunks, Tien, Yamcha, Gt. Saiyaman, Videl, Supreme Kai, and Cell", "Refer to notes for characters" },   /* 441 */
    { "Meditation", "Greatly suppresses energy consumption", "Activated as soon as battle begins", "Can only be used by Goku, Teen Gohan, Gohan, Vegeta, Trunks, Piccolo, and Krillin", "Refer to notes for characters" },   /* 442 */
    { "Yakon", "Comrade or Enemy, Ki consumption accelerates in a transformed state", "Generated when transformed.", "Be careful! This beast takes away your energy during your transformed state.", "Everyone can use" },   /* 443 */
    { "Angel's Halo", "Ki consumption rate zero when in a transformed state", "Generated when transformed.", "Can only be used by Goku and Vegeta", "Refer to notes for characters" },   /* 444 */
    { "Human Candy", "Combat spirit keeps improving.", "Activated as soon as battle begins", "Can only be used by Majin Buu, Super Buu, and Kid Buu", "Refer to notes for characters" },   /* 445 */
    { "Trunks' Toy", "Combat spirit keeps improving.", "Activated as soon as battle begins", "Can only be used by Goten and Kid Trunks", "Refer to notes for characters" },   /* 446 */
    { "Marron's Wish", "Combat spirit keeps improving.", "Activated as soon as battle begins", "Can only be used by Krillin and Android 18", "Refer to notes for characters" },   /* 447 */
    { "Chiaotzu's Wish", "Combat spirit keeps improving.", "Activated as soon as battle begins", "", "Only Tien can use" },   /* 448 */
    { "Puar's Wish", "Combat spirit keeps improving.", "Activated as soon as battle begins", "", "Only Yamcha can use" },   /* 449 */
    { "Chi-Chi's Wish", "Combat spirit keeps improving.", "Activated as soon as battle begins", "Can only be used by Teen Gohan, Gohan, Goten, and Gt. Saiyaman", "Refer to notes for characters" },   /* 450 */
    { "Dende's Wish", "Combat spirit keeps improving.", "Activated as soon as battle begins", "", "Only Piccolo can use" },   /* 451 */
    { "Bulma's Wish", "Combat spirit keeps improving.", "Activated as soon as battle begins", "Can only be used by Vegeta, Kid Trunks, and Trunks", "Refer to notes for characters" },   /* 452 */
    { "World's Expectations", "Combat spirit keeps improving.", "Activated as soon as battle begins", "Can only be used by Hercule and Videl", "Refer to notes for characters" },   /* 453 */
    { "Loyalty to Frieza", "Combat spirit keeps improving.", "Activated as soon as battle begins", "Can only be used by Raditz, Nappa, Recoome, and Captain Ginyu", "Refer to notes for characters" },   /* 454 */
    { "Universal Ambition", "Combat spirit keeps improving.", "Activated as soon as battle begins", "", "Only Frieza can use" },   /* 455 */
    { "Androids' Goals", "Combat spirit keeps improving.", "Activated as soon as battle begins", "Can only be used by Androids 16, 17, and Dr. Gero", "Refer to notes for characters" },   /* 456 */
    { "Essence of the Mighty", "Combat spirit keeps improving.", "Activated as soon as battle begins", "", "Only Cell can use" },   /* 457 */
    { "Loyalty to Babidi", "Combat spirit keeps improving.", "Activated as soon as battle begins", "", "Only Dabura can use" },   /* 458 */
    { "Kibito's Wish", "Combat spirit keeps improving.", "Activated as soon as battle begins", "", "Only Supreme Kai can use" },   /* 459 */
    { "King Kai's Wish", "Combat spirit keeps improving.", "Activated as soon as battle begins", "", "Only Goku can use" },   /* 460 */
    { "Goku", "Goku can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 461 */
    { "Teen Gohan", "Teen Gohan can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 462 */
    { "Gohan", "Gohan can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 463 */
    { "Goten", "Goten can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 464 */
    { "Vegeta", "Vegeta can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 465 */
    { "Kid Trunks", "Kid Trunks can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 466 */
    { "Trunks", "Trunks can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 467 */
    { "Piccolo", "Piccolo can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 468 */
    { "Krillin", "Krillin can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 469 */
    { "Tien", "Tien can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 470 */
    { "Yamcha", "Yamcha can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 471 */
    { "Gt. Saiyaman", "Gt. Saiyaman can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 472 */
    { "Hercule", "Hercule can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 473 */
    { "Videl", "Videl can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 474 */
    { "Supreme Kai", "Supreme Kai can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 475 */
    { "Raditz", "Raditz can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 476 */
    { "Nappa", "Nappa can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 477 */
    { "Recoome", "Recoome can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 478 */
    { "Captain Ginyu", "Captain Ginyu can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 479 */
    { "Frieza", "Frieza can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 480 */
    { "Android 16", "Android 16 can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 481 */
    { "Android 17", "Android 17 can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 482 */
    { "Android 18", "Android 18 can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 483 */
    { "Dr. Gero", "Dr. Gero can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 484 */
    { "Cell", "Cell can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 485 */
    { "Dabura", "Dabura can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 486 */
    { "Majin Buu", "Majin Buu can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 487 */
    { "Super Buu", "Super Buu can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 488 */
    { "Kid Buu", "Kid Buu can be used in Duel, Tournament, and Practice Modes", "Can be used when acquired!", "", "" },   /* 489 */
    { "Master Roshi's Teachings", "You will enjoy the Training Mode", "Can be played when acquired!", "Training can be done by completing assignments in Training Mode", "" },   /* 490 */
    { "Korin's Teachings", "Training modes are enhanced.", "Can be played when acquired!", "New assignments will be added to Training Mode", "" },   /* 491 */
    { "Kami's Teachings", "Training modes are enhanced.", "Can be played when acquired!", "New assignments will be added to Training Mode", "" },   /* 492 */
    { "King Kai's Teachings", "Training modes are enhanced.", "Can be played when acquired!", "New assignments will be added to Training Mode", "" },   /* 493 */
    { "Elder Kai's Teachings", "Training modes are enhanced.", "Can be played when acquired!", "New assignments will be added to Training Mode", "" },   /* 494 */
    { "Goku's Teachings", "Training modes are enhanced.", "Can be played when acquired!", "New assignments will be added to Training Mode", "" },   /* 495 */
    { "Green Membership Card", "You will be able to buy skills", "Effects are seen when acquired.", "", "" },   /* 496 */
    { "Silver Membership Card", "You will be able to buy expensive skills", "Effects are seen when acquired.", "", "" },   /* 497 */
    { "Gold Membership Card", "You will be able to buy rare skills", "Effects are seen when acquired.", "", "" },   /* 498 */
    { "Black Membership Card", "You will be able to buy any/all skills", "Effects are seen when acquired.", "", "" },   /* 499 */
    { "World Tournament-Novice", "World Tournament (Novice) becomes playable", "Can be played when acquired!", "", "" },   /* 500 */
    { "World Tournament-Adept", "World Tournament (Adept) becomes playable", "Can be played when acquired!", "", "" },   /* 501 */
    { "World Tournament-Advanced", "World Tournament (Advanced) becomes playable", "Can be played when acquired!", "", "" },   /* 502 */
    { "Babidi's Spaceship Portal", "Main Menu displays Babidi's Spaceship Mode", "Can be played when acquired!", "Aboard Babidi's spaceship, all kinds of battles can be enjoyed", "" },   /* 503 */
    { "Bulma's Costume (1)", "You can see Bulma's new wardrobe", "Effects are seen when acquired.", "At the Skill Shop, you can see Bulma's new costumes!", "" },   /* 504 */
    { "Bulma's Costume (2)", "New costumes are added to Bulma's wardrobe", "Effects are seen when acquired.", "At the Skill Shop, you can see Bulma's new costumes!", "" },   /* 505 */
    { "Bulma's Costume (3)", "New costumes are added to Bulma's wardrobe", "Effects are seen when acquired.", "At the Skill Shop, you can see Bulma's new costumes!", "" },   /* 506 */
    { "Bulma's Costume (4)", "New costumes are added to Bulma's wardrobe", "Effects are seen when acquired.", "At the Skill Shop, you can see Bulma's new costumes!", "" },   /* 507 */
    { "Bulma's Costume (5)", "New costumes are added to Bulma's wardrobe", "Effects are seen when acquired.", "At the Skill Shop, you can see Bulma's new costumes!", "" },   /* 508 */
    { "Bulma's Costume (6)", "New costumes are added to Bulma's wardrobe", "Effects are seen when acquired.", "At the Skill Shop, you can see Bulma's new costumes!", "" },   /* 509 */
    { "World Tournament Stage", "You can select World Tournament Stage in Stage Selection", "Can be played when acquired!", "", "" },   /* 510 */
    { "Hyperbolic Time Chamber", "You can select Hyperbolic Time Chamber in Stage Selection", "Can be played when acquired!", "", "" },   /* 511 */
    { "Islands", "You can select Islands in Stage Selection", "Can be played when acquired!", "", "" },   /* 512 */
    { "Snowy Mountains", "You can select Snowy Mountains in Stage Selection", "Can be played when acquired!", "", "" },   /* 513 */
    { "Planet Namek", "You can select Planet Namek in Stage Selection", "Can be played when acquired!", "", "" },   /* 514 */
    { "Sky Pier", "You can select Sky Pier in Stage Selection", "Can be played when acquired!", "", "" },   /* 515 */
    { "City Street", "You can select City Street in Stage Selection", "Can be played when acquired!", "", "" },   /* 516 */
    { "Great Kai Planet", "You can select Great Kai Planet in Stage Selection", "Can be played when acquired!", "", "" },   /* 517 */
    { "Red Ribbon Base", "You can select Red Ribbon Base in Stage Selection", "Can be played when acquired!", "", "" },   /* 518 */
    { "Kamehameha", "Can Launch Death-move Kamehameha", "Energy button after Punch Punch Punch Punch, or Energy button after Forward Kick Punch Punch Punch, or Forward Energy button", "Can only be used by Gotenks", "Only Gotenks can use" },   /* 519 */
};
/* who says each line of the two-figure and contact scenes, by line: Budokai 2 character, -2 the enemy about to be fought,
 * -3 the other one of the two fighters who meet (not the one named in the row),
 * -1 not known. From the mouth orders and models in the scene scripts (DATA_CMN.AFS 612-1195). */
typedef struct { short scene; signed char n, who[9]; } B2Who;
static const B2Who k_b2who[] = {
    { 290, 5, { 0, 10, 10, 0, 10 } },
    { 291, 2, { 10, 0 } },
    { 292, 2, { 10, 0 } },
    { 293, 8, { 9, 0, 9, 9, 0, 9, 0, 0 } },
    { 294, 3, { 9, 0, 9 } },
    { 295, 2, { 9, 0 } },
    { 296, 2, { 22, 0 } },
    { 297, 2, { 22, 0 } },
    { 298, 5, { 12, 0, 12, 12, 0 } },
    { 299, 3, { 12, 12, 0 } },
    { 300, 4, { 12, 0, 12, 12 } },
    { 301, 4, { 0, 12, 12, 0 } },
    { 302, 4, { 11, 0, 11, 11 } },
    { 303, 4, { 11, 0, 11, 11 } },
    { 304, 3, { 11, 0, 11 } },
    { 305, 3, { 11, 11, 0 } },
    { 306, 6, { 0, 15, 15, 15, 0, 15 } },
    { 307, 2, { 0, 12 } },
    { 308, 5, { 0, 0, 11, 0, 11 } },
    { 309, 6, { 11, 11, 11, 3, 3, 11 } },
    { 310, 4, { 3, 11, 11, 3 } },
    { 311, 4, { 3, 0, 0, 3 } },
    { 312, 2, { 3, 0 } },
    { 313, 6, { 15, 15, 0, 15, 15, 0 } },
    { 314, 5, { 15, 15, 0, 15, 15 } },
    { 315, 3, { 15, 15, 0 } },
    { 316, 5, { 3, 15, 3, 15, 15 } },
    { 317, 5, { 3, 15, 3, 15, 3 } },
    { 318, 3, { 3, 15, 3 } },
    { 319, 3, { 3, 15, 15 } },
    { 320, 3, { 0, 22, 0 } },
    { 321, 3, { 0, 22, 0 } },
    { 322, 7, { 25, 0, 25, 25, 0, 25, 25 } },
    { 323, 2, { 22, 0 } },
    { 324, 3, { 0, 22, 0 } },
    { 325, 4, { 25, 0, 25, 0 } },
    { 327, 3, { 16, 16, 0 } },
    { 328, 4, { 16, 0, 16, 0 } },
    { 329, 4, { 16, 0, 16, 0 } },
    { 330, 4, { 17, 0, 17, 17 } },
    { 331, 4, { 0, 17, 0, 17 } },
    { 332, 3, { 17, 0, 17 } },
    { 333, 3, { 17, 0, 17 } },
    { 334, 3, { 17, 0, 17 } },
    { 335, 4, { 18, 0, 18, 18 } },
    { 336, 4, { 0, 18, 0, 18 } },
    { 337, 3, { 18, 0, 18 } },
    { 338, 3, { 18, 0, 18 } },
    { 339, 3, { 18, 0, 18 } },
    { 340, 6, { 18, 4, 18, 18, 4, 18 } },
    { 341, 3, { 4, 18, 4 } },
    { 342, 7, { 4, 18, 4, 18, 18, 18, 4 } },
    { 343, 3, { 4, 4, 18 } },
    { 344, 5, { 3, 3, 18, 3, 18 } },
    { 345, 3, { 3, 18, 3 } },
    { 346, 5, { 17, 6, 17, 17, 6 } },
    { 347, 4, { 17, 6, 17, 6 } },
    { 348, 3, { 0, 20, 20 } },
    { 349, 4, { 0, 20, 0, 20 } },
    { 350, 3, { 20, 0, 20 } },
    { 351, 7, { 35, 0, 35, 35, 0, 0, 35 } },
    { 352, 3, { 0, 35, 0 } },
    { 353, 3, { 3, 3, 0 } },
    { 354, 2, { 3, 0 } },
    { 355, 4, { 0, 32, 32, 0 } },
    { 356, 3, { 32, 0, 32 } },
    { 357, 9, { 0, 3, 0, 3, 3, 3, 3, 0, 3 } },
    { 358, 6, { 0, 3, 3, 3, 3, 0 } },
    { 359, 5, { 20, 20, 0, 20, 20 } },
    { 360, 5, { 15, 0, 0, 15, 15 } },
    { 361, 2, { 0, -2 } },
    { 362, 3, { 20, 0, 20 } },
    { 363, 3, { 15, 0, 15 } },
    { 364, 5, { 20, 0, 20, 20, 0 } },
    { 365, 4, { 15, 0, 15, 0 } },
    { 366, 4, { 0, 3, 0, 3 } },
    { 367, 4, { 0, 3, 0, 3 } },
    { 368, 4, { 0, 0, -2, -2 } },
    { 369, 3, { 0, -2, 0 } },
    { 370, 3, { 0, -2, -2 } },
    { 371, 2, { 0, 15 } },
    { 372, 2, { 0, 20 } },
    { 373, 2, { 0, -2 } },
    { 374, 2, { 0, -2 } },
    { 375, 2, { -2, 36 } },
    { 376, 4, { 36, 36, -2, 36 } },
    { 377, 4, { 36, -2, 36, 36 } },
    { 378, 2, { -2, 28 } },
    { 379, 2, { 28, -2 } },
    { 380, 2, { -2, 28 } },
    { 381, 4, { -2, -2, 0, -2 } },
    { 382, 3, { 0, -2, 0 } },
    { 383, 2, { 0, -2 } },
    { 384, 3, { -2, 38, -2 } },
    { 385, 3, { -2, 38, -2 } },
    { 386, 2, { 31, 0 } },
    { 387, 2, { 0, 31 } },
    { 388, 2, { 0, 20 } },
    { 389, 2, { 0, 15 } },
    { 390, 2, { 3, 31 } },
    { 391, 2, { 31, 3 } },
    { 392, 2, { 6, 31 } },
    { 393, 2, { 28, 31 } },
    { 1160, 2, { 10, -3 } },
    { 1161, 2, { 10, -3 } },
    { 1162, 2, { 9, -3 } },
    { 1163, 2, { 9, -3 } },
    { 1164, 2, { 22, -3 } },
    { 1165, 2, { 4, -3 } },
    { 1166, 3, { 10, -3, 10 } },
    { 1167, 2, { 10, -3 } },
    { 1168, 5, { 4, -3, -3, -3, 4 } },
    { 1169, 2, { 9, -3 } },
    { 1170, 2, { 9, -3 } },
    { 1171, 2, { 22, -3 } },
    { 1172, 2, { 4, -3 } },
    { 1173, 2, { 7, -3 } },
    { 1174, 2, { 10, -3 } },
    { 1175, 2, { 10, -3 } },
    { 1176, 2, { 9, -3 } },
    { 1177, 2, { 9, -3 } },
    { 1178, 2, { 22, -3 } },
    { 1179, 2, { 22, -3 } },
    { 1180, 2, { 10, -3 } },
    { 1181, 2, { 10, -3 } },
    { 1182, 2, { 8, -3 } },
    { 1183, 2, { 9, -3 } },
    { 1184, 2, { 22, -3 } },
    { 1185, 2, { 22, -3 } },
    { 1186, 2, { 22, -3 } },
    { 1187, 3, { 3, -3, 3 } },
    { 1188, 3, { 12, -1, -3 } },
    { 1189, 3, { 12, -3, 12 } },
    { 1190, 2, { 12, -3 } },
    { 1191, 3, { 12, -3, 12 } },
    { 1192, 6, { 3, 3, -3, -3, -3, 3 } },
    { 1193, 2, { 11, -3 } },
    { 1194, 3, { 11, 11, -3 } },
    { 1195, 5, { 17, -3, 17, -3, 17 } },
    { 1196, 4, { 17, -3, 17, -3 } },
    { 1197, 3, { 4, -3, 4 } },
    { 1198, 4, { 3, -3, 3, -3 } },
    { 1199, 3, { 6, -3, 6 } },
    { 1200, 2, { 3, -3 } },
    { 1201, 2, { 3, -3 } },
    { 1202, 2, { 6, -3 } },
    { 1203, 2, { 6, -3 } },
    { 1204, 3, { 35, 35, -3 } },
    { 1205, 2, { 35, -3 } },
    { 1206, 2, { -3, 35 } },
    { 1207, 3, { 35, -3, 35 } },
    { 1208, 2, { 36, -3 } },
    { 1209, 2, { 36, -3 } },
    { 1210, 2, { 36, -3 } },
    { 1211, 2, { 36, -3 } },
    { 1212, 3, { 6, -3, 6 } },
    { 1213, 4, { 15, -3, 15, -3 } },
    { 1214, 2, { 6, -3 } },
    { 1215, 2, { 6, -3 } },
    { 1216, 3, { 48, 48, -3 } },
    { 1218, 2, { 3, -3 } },
    { 1219, 2, { 3, -3 } },
    { 1220, 2, { 6, -3 } },
    { 1221, 2, { 6, -3 } },
    { 1222, 2, { 20, -3 } },
    { 1223, 2, { 15, -3 } },
    { 1224, 2, { 0, -3 } },
    { 1225, 2, { 0, -3 } },
    { 1226, 1, { 0 } },
    { 1227, 1, { 0 } },
    { 1228, 1, { 0 } },
    { 1229, 1, { 28 } },
    { 1230, 1, { 28 } },
    { 1231, 1, { 28 } },
    { 1232, 1, { 26 } },
    { 1233, 1, { 26 } },
    { 1234, 1, { 26 } },
    { 1235, 1, { 5 } },
    { 1236, 1, { 5 } },
    { 1237, 1, { 5 } },
    { 1238, 1, { 27 } },
    { 1239, 1, { 27 } },
    { 1240, 1, { 27 } },
    { 1241, 1, { 3 } },
    { 1242, 1, { 3 } },
    { 1243, 1, { 3 } },
    { 1244, 1, { 6 } },
    { 1245, 1, { 6 } },
    { 1246, 1, { 6 } },
    { 1247, 1, { 4 } },
    { 1248, 1, { 4 } },
    { 1249, 1, { 4 } },
    { 1250, 1, { 8 } },
    { 1251, 1, { 8 } },
    { 1252, 1, { 8 } },
    { 1253, 1, { 7 } },
    { 1254, 1, { 7 } },
    { 1255, 1, { 7 } },
    { 1256, 1, { 21 } },
    { 1257, 1, { 21 } },
    { 1258, 1, { 21 } },
    { 1259, 1, { 24 } },
    { 1260, 1, { 24 } },
    { 1261, 1, { 24 } },
    { 1262, 1, { 33 } },
    { 1263, 1, { 33 } },
    { 1264, 1, { 33 } },
    { 1265, 1, { 35 } },
    { 1266, 1, { 35 } },
    { 1267, 1, { 35 } },
    { 1268, 1, { 36 } },
    { 1269, 1, { 36 } },
    { 1270, 1, { 36 } },
    { 1271, 1, { 38 } },
    { 1272, 1, { 38 } },
    { 1273, 1, { 38 } },
};
