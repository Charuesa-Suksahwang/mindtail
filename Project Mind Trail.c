#include <stdio.h>
#include <stdlib.h>
void Story(int*m1,int*b1,int*t1,int*i1,int*m2,int*b2,int*t2,int*i2);
void Ending(int m1,int b1,int t1,int i1,int m2,int b2,int t2,int i2);
void score(int m1,int b1,int t1,int i1,int m2,int b2,int t2,int i2);
int main()
{
 int first;
 do //Readiness
  {
  printf("Are you ready to play?\nYes(1)\nNo(2)\nYour answer :");    
  scanf("%d",&first);
  system("cls");
  if (first !=1 );
   {
   printf("Please fill it in again (please enter 1)\n");
   }
  }
 while (first !=1);
 system("cls");
 int m1=0, b1=0, t1=0, i1=0;
 int m2=0, b2=0, t2=0, i2=0;
 Story(&m1,&b1,&t1,&i1,&m2,&b2,&t2,&i2);

}
void Story(int*m1,int*b1,int*t1,int*i1,int*m2,int*b2,int*t2,int*i2)
{
 int choice,name;
 do //Question number 1
  {
  printf("You wake up in a forest filled with silver mist and soft moonlight, towering trees, and a path that stretches into the darkness. Four magical creatures look at you from the shadows, before one of them speaks.\n'You have wandered into the forest ");
  printf("of your own selves... This place will reflect who you are. \nIf you wish to find your way out, choose your own path...'\nA whisper from the forest echoes, and you must choose your first step.\nHow will you begin your journey?'\n");
  printf("1. Explore the forest alone quietly, observing the details around you (1)\n2. Call for a guide or other creature to talk to and ask for directions (2)\nYour answer : ");
  scanf("%d",&choice);
  system("cls");
  if (choice !=1 && choice !=2);
   {
   printf("Please re-enter (enter1 or 2)\n");
   }
  }
 while (choice!=1 && choice!=2);
 if (choice == 1) 
  (*m1)++;
 else 
  (*m2)++;
 system("cls");
 do //Question number 2
  {
  printf("'What do you see in this forest?'\n");
  printf("1. Look for clues and patterns in the forest, such as ancient traces or mysterious omens. (1)\n2. Feel the ground, smell the air, and use your sense of direction. (2)\nYour answer : ");
  scanf("%d",&choice);
  system("cls");
  if (choice !=1 && choice !=2);
   {
   printf("Please re-enter (enter1 or 2)\n");
   }
  }
 while (choice!=1 && choice!=2);
 if (choice == 1) 
  (*b1)++;
 else 
  (*b2)++;
 system("cls");
 do //Question number 3
  {
  printf("You come across a burning tree in the middle of the forest blocking your path. There are two ways to cross it.\n");
  printf("1. Analyze the structure of the fire and figure out how to extinguish it logically. (1)\n2. Listen to the trees' cries and try to help them before thinking about yourself. (2)\nYour answer : ");
  scanf("%d",&choice);
  system("cls");
  if (choice !=1 && choice !=2);
   {
   printf("Please re-enter (enter1 or 2)\n");
   }
  }
 while (choice!=1 && choice!=2);
 if (choice == 1) 
  (*t1)++;
 else 
  (*t2)++;
 system("cls");
 do //Question number 4
  {
  printf("You come to a crossroads where each path looks different. Which one will you choose?\n");
  printf("1. Decide on the safest and clearest path, even if it takes a long time to consider. (1)\n2. Choose the path that looks most interesting without hesitation, because every path has a lesson. (2)\nYour answer : ");
  scanf("%d",&choice);
  system("cls");
  if (choice !=1 && choice !=2);
   {
   printf("Please re-enter (enter1 or 2)\n");
   }
  }
 while (choice!=1 && choice!=2);
 if (choice == 1) 
  (*i1)++;
 else 
  (*i2)++;
 system("cls");
 do //Question number 5
  {
  printf("You walk deep into the forest and find a magic mirror that reflects you differently than you used to. What do you do?\n");
  printf("1. Consider the silent reflection and try to understand it yourself. (1)\n2. Ask the mysterious voice in the forest what this image means and listen to its answer. (2)\nYour answer : ");
  scanf("%d",&choice);
  system("cls");
  if (choice !=1 && choice !=2);
   {
   printf("Please re-enter (enter1 or 2)\n");
   }
  }
 while (choice!=1 && choice!=2);
 if (choice == 1) 
  (*m1)++;
 else 
  (*m2)++;
 system("cls");
 do //Question number 6
  {
  printf("The forest is getting dark and you have to find your way forward. Suddenly, you see a faint light ahead.\n");
  printf("1. He thought the light might be a symbol or a clue and tried to interpret it. (1)\n2. Walk towards the light by relying on direct feeling and vision. (2)\nYour answer : ");
  scanf("%d",&choice);
  system("cls");
  if (choice !=1 && choice !=2);
   {
   printf("Please re-enter (enter1 or 2)\n");
   }
  }
 while (choice!=1 && choice!=2);
 if (choice == 1) 
  (*b1)++;
 else 
  (*b2)++;
 system("cls");
 do //Question number 7
  {
  printf("You see strange shadows overlapping on the ground. It looks like some kind of code or message.\n");
  printf("1. Analyze patterns and find ways to decode them logically. (1)\n2. Feel the emotions of the shadow and try to understand it through your feelings. (2)\nYour answer : ");
  scanf("%d",&choice);
  system("cls");
  if (choice !=1 && choice !=2);
   {
   printf("Please re-enter (enter1 or 2)\n");
   }
  }
 while (choice!=1 && choice!=2);
 if (choice == 1) 
  (*t1)++;
 else 
  (*t2)++;
 system("cls");
 do //Question number 8
  {
  printf("The wind blows through the forest, and you hear a soft whisper urging you to take a new path.\n");
  printf("1. Consider all the information available and decide on the path that seems most logical. (1)\n2. Let your instincts guide you and go with the flow without thinking too much. (2)\nYour answer : ");
  scanf("%d",&choice);
  system("cls");
  if (choice !=1 && choice !=2);
   {
   printf("Please re-enter (enter1 or 2)\n");
   }
  }
 while (choice!=1 && choice!=2);
 if (choice == 1) 
  (*i1)++;
 else 
  (*i2)++;
 system("cls");
 do //Question number 9
  {
  printf("You find an abandoned shrine in the middle of the forest, and a shadow stands there, inviting you to enter.\n");
  printf("1. Observe and think before making a decision. Don't rush in. (1)\n2. Go ask the shadow who it is and why it is here. (2)\nYour answer : ");
  scanf("%d",&choice);
  system("cls");
  if (choice !=1 && choice !=2);
   {
   printf("Please re-enter (enter1 or 2)\n");
   }
  }
 while (choice!=1 && choice!=2);
 if (choice == 1) 
  (*m1)++;
 else 
  (*m2)++;
 system("cls");
 do //Question number 10
  {
  printf("You see an oddly colored flower growing in the middle of the path. Something about it seems mysterious.\n");
  printf("1. Think about what flowers might symbolize and try to connect them to what you’ve experienced. (1)\n2. Touch the petals and use your senses to examine them directly. (2)\nYour answer : ");
  scanf("%d",&choice);
  system("cls");
  if (choice !=1 && choice !=2);
   {
   printf("Please re-enter (enter1 or 2)\n");
   }
  }
 while (choice!=1 && choice!=2);
 if (choice == 1) 
  (*b1)++;
 else 
  (*b2)++;
 system("cls");
 do //Question number 11
  {
  printf("The rain poured down, revealing ancient characters on the ground. How do you interpret them?\n");
  printf("1. Use your logic and knowledge to analyze the meaning of the letters. (1)\n2. Recognize the emotions hidden in the text and try to understand it from a deeper perspective. (2)\nYour answer : ");
  scanf("%d",&choice);
  system("cls");
  if (choice !=1 && choice !=2);
   {
   printf("Please re-enter (enter1 or 2)\n");
   }
  }
 while (choice!=1 && choice!=2);
 if (choice == 1) 
  (*t1)++;
 else 
  (*t2)++;
 system("cls");
 do //Question number 12
  { 
  printf("You finally reach an old wooden door that marks the exit of the forest. It has a strange symbol on it.\n");
  printf("1. Try to decipher the symbols and plan carefully before opening (1)\n2. Push the door open without hesitation and prepare for what is coming. (2)\nYour answer : ");
  scanf("%d",&choice);
  system("cls");
  if (choice !=1 && choice !=2);
   {
   printf("Please re-enter (enter1 or 2)\n");
   }
  }
 while (choice!=1 && choice!=2);	
 if (choice == 1) 
  (*i1)++;
 else 
  (*i2)++;
 system("cls");
 score(m1,b1,t1,i1,m2,b2,t2,i2);
 getch();
 system("cls");
 score(m1,b1,t1,i1,m2,b2,t2,i2);
 printf("As you walk out... and before your fingertips touch the door, soft whispers come from all directions.\nA voice as gentle as the night wind.\nA voice that had called you before.");
 printf("path.'\n\t'Now, do you know who you really are?...'\nThese whispers circulate around you. Some are sweet and gentle, some are deep, as if they echoed from a distant time.\n\t'You are the reflection of yourself.'\n\t'You are the one who chooses your own ");
 printf("'\n\t'You are what you discover in this forest'\nThe silver mist begins to fade, the moonlight shines through, guiding you out of your dream.Then you wake up... to see a familiar piece of paper, inside it says, To you\n  you are like ");
 Ending(m1,b1,t1,i1,m2,b2,t2,i2);
 }
void Ending(int m1,int b1,int t1,int i1,int m2,int b2,int t2,int i2)
{
 if ((m1>m2) && (b1<b2) && (t1>t2) && (i1>i2)) { //istj
  printf("an ancient castle, steadfast and reliable, built on tradition and order, standing strong against time, standing tall and unyielding against the passing winds of time.Its stone walls are built with precision, ");
  printf("each brick carefully placed to create a fortress of reliability. Within its halls, everything follows a set pattern, each moment is planned, and no detail is overlooked. It may not shine with grandeur, but its strength lies in its quiet, enduring presence.");
  }
 else if ((m1>m2) && (b1<b2) && (t1<t2) && (i1>i2)) { //isfj
  printf("a guardian tree in a mystical forest, offering comfort and protection with unwavering care.like a guardian tree in an enchanted forest, its roots deep and unshakeable.This tree, while standing alone, ");
  printf("offers shelter and protection to those who seek refuge beneath its canopy. Its leaves whisper tales of kindness and sacrifice, offering solace and comfort to those in need. Its presence is a quiet, steadfast reassurance in a world full of chaos.");
  }
 else if ((m1<m2) && (b1<b2) && (t1>t2) && (i1>i2)) { //estj
  printf("a grand clocktower, guiding time with precision and structure, standing tall against the winds of uncertainty, rising above the landscape, every gear and cog in perfect alignment.Time moves steadily within its walls, ");
  printf("ticking away in flawless synchronization. The clocktower dictates the rhythm of life, unshaken by the storms that may pass by. It stands as a symbol of order, control, and unyielding responsibility.");
  }
 else if ((m1<m2) && (b1<b2) && (t1<t2) && (i1>i2)) { //esfj
  printf("a radiant sun at the heart of a village, spreading warmth and bringing people together with boundless care, casting warmth and light upon everything it touches.It brings people together, guiding them with an unwavering hand. ");
  printf("This sun doesn’t shine for itself but for the joy and well-being of others. Through its gentle rays, bonds are formed, hearts healed, and communities flourish.");
  }
 else if ((m1>m2) && (b1>b2) && (t1<t2) && (i1>i2)) { //infj
  printf("a mystical oracle, offering wisdom and guidance in the quiet temple, seeing beyond the ordinary, sitting in a hidden temple at the heart of a forgotten kingdom.Your words are few but hold the weight of ancient wisdom, and their visions are beyond ");
  printf("the realm of the ordinary. Your see what others cannot, guiding lost souls toward their true purpose. The oracle’s presence is a quiet spark in the darkness, illuminating paths to self-discovery and transformation.");
  }
 else if ((m1>m2) && (b1>b2) && (t1<t2) && (i1<i2)) { //infp
  printf("a wandering bard in a dream-like meadow, singing songs of hope and deep ideals, with a heart full of emotion., roaming through dream-like meadows under a sky painted with the colors of sunset.Your song is soft and ethereal, filled with hope, ");
  printf("longing, and the quiet beauty of an untold story. Your carry a heart full of ideals, seeking to find the deepest truths in the world and in themselves, creating a symphony of dreams with each step you take.");
  }
 else if ((m1<m2) && (b1>b2) && (t1<t2) && (i1>i2)) { //enfj
  printf("a luminous star in the night sky, guiding others toward greatness with light and inspiration., a beacon for travelers and dreamers.Its glow is steady, guiding others with its light, ");
  printf("offering direction and hope. The star knows the way forward, and those who follow its path are assured of a journey toward greatness. Its radiance is shared freely, inspiring others to reach for their own potential.");
  }
 else if ((m1<m2) && (b1>b2) && (t1<t2) && (i1<i2)) { //enfp
  printf("a playful wind, free and full of life, sweeping across fields of possibility, bringing joy and adventure, sweeping across vast fields of golden flowers.It moves with freedom and energy, touching everything with its light, ");
  printf("joyful breeze. No place is too small for it to explore, no horizon too far to chase. It brings with it the scent of adventure and the promise of something new, stirring the soul to dream, to run, and to embrace the magic of the unknown.");
  }
 else if ((m1>m2) && (b1<b2) && (t1>t2) && (i1<i2)) { //istp
  printf("a master blacksmith, creating precise tools in a hidden forge, shaping the world with skill and experience, creating tools of great precision and power.The forge is silent, save for the ringing of hammer on anvil, ");
  printf("each strike calculated and purposeful. There is no wasted motion, only the perfection of craft, born from skill and experience. The smith shapes the world around you, making it just as you envision—practical, efficient, and unstoppable.");
  }
 else if ((m1>m2) && (b1<b2) && (t1<t2) && (i1<i2)) { //isfp
  printf("a painter capturing fleeting beauty in the world, moving freely with passion and creativity, fleeting strokes of color.Your canvas is the wild, untamed beauty of nature, your brushstrokes capturing moments of wonder and emotion. ");
  printf("Your move with grace, your spirit wild and free, searching for the next masterpiece in the world around them. Each step they take is a stroke on the canvas of life, full of passion and creativity.");
  }
 else if ((m1<m2) && (b1<b2) && (t1>t2) && (i1<i2)) { //estp
  printf("a fearless explorer, charting new lands and conquering challenges with boldness and courage., carving new paths where none existed.The world is your playground, full of opportunities to conquer, discover, ");
  printf("and experience. With boldness in their heart, they leap into the fray, trusting their instincts and their ability to adapt. Your journey is one of action, movement, and taking life by the reins with excitement and courage.");
  }
 else if ((m1<m2) && (b1<b2) && (t1<t2) && (i1<i2)) { //esfp
  printf("a festive carnival, alive with joy, laughter, and music, inviting everyone to dance and celebrate life., and bright lights that dazzle all who approach.It is a world of joy and spontaneity, where every moment ");
  printf("is a celebration of life’s pleasures. The carnival never ends, drawing people in with its vibrant energy and infectious spirit. The you presence is the music that fills the air, inviting everyone to join in the dance of life.");
  }
 else if ((m1>m2) && (b1>b2) && (t1>t2) && (i1>i2)) { //intj
  printf("an ancient library filled with blueprints for the future, carefully crafted plans and visions to shape the world, its walls lined with books of forgotten knowledge and future possibilities.Each page turned reveals a layer of carefully crafted plans, blueprints ");
  printf("for a future that exists only in their mind. The library is vast and quiet, a place of strategy and thought, where ideas are built from the ground up with precision and insight. You are the creators of the world that will one day be.");
  }
 else if ((m1>m2) && (b1>b2) && (t1>t2) && (i1<i2)) { //intp
  printf("a secluded tower, high in the clouds, exploring endless ideas and seeking the mysteries of the universe. like a , nestled in a cloud above the world, filled with endless scrolls and maps of distant lands.You spend their days in contemplation, ");
  printf("seeking to unravel the mysteries of the universe. Eacho thought is a thread, pulling your deeper into the vast labyrinth of ideas and theories. You are seekers of truth, their minds ever stretching toward the unknown.");
  }
 else if ((m1<m2) && (b1>b2) && (t1>t2) && (i1>i2)) { //entj
  printf("a mighty fortress on a mountain, commanding and shaping the world below with ambition and strength, commanding all that lies beneath it.The winds may howl and the storms may rage, but the fortress stands unbowed. Its walls are built of ambition ");
  printf("and strength, and its gates are open only to those worthy of entering its domain. From this towering height, the you leads others with wisdom and purpose, shaping the world below with their vision.");
  }
 else  { //entp
  printf("a mischievous trickster, always questioning, challenging, and creating new worlds with sharp wit and imagination, weaving between worlds with sharp wit and a keen sense of humor.You speak in riddles,challenge assumptions, and create ");
  printf("new worlds from the sparks of their imagination.No idea is too sacred to question, and no rule too rigid to break. Your mind is a whirlwind of possibilities, always in motion, always looking for the next great challenge or adventure.");
  }
}
void score(int m1,int b1,int t1,int i1,int m2,int b2,int t2,int i2)
{
	printf("========================\n");
	printf("M =(Introvert/Extrovert) ");
	if(m1>m2) 
		printf("You are an Introvert\n");
	else
		printf("You are an Extrovert\n"); 
	printf("B =(Intuitive/Sensing) ");
	if(b1>b2)	
		printf("You are an Intuitive\n");
	else
		printf("You are an Sensing\n");
	printf("T =(Thinking/Feelingt) ");
	if(t1>t2) 
		printf("You are an Thinking\n");
	else
		printf("You are an Feelingt\n");
	printf("I =(Judging/Perceiving) ");
	if(i1>i2) 
		printf("You are an Judging\n");
	else
		printf("You are an Perceiving\n");  
	printf("========================\n");
}