> Use this worksheet to plan the next phase of your project **before you begin coding**
> Be clear, specific, and intentional—this will guide your development this week.

---
## 📌 Project Overview

**Project Name:**
→   DARKLORD: RECKONING OF THE REALMS  *Born with nothing. Forged through battle. Destined for legend.*
  
**What does your program currently do? (1–3 sentences)**   
→My program is a role-playing game that allows players to create their own character by choosing a race, gender, and name. Players fight alien enemies, gain experience, level up, and become stronger as they progress through the game. Players can attack enemies, view their character statistics, and escape from combat.

---
## 🔍 Current Progress Check  
  
**What is working right now?**   
→   I have Character creation, main menu and Navigation, Interactive combat system, Character statistics, Experience and character leveling, Health and attack damage increases, Main menu and combat input validations, and Character progression.
  
**What is NOT working or incomplete?**   
→   My Inventory system, merchant system for buying and selling items, additional enemies, boss fights, testing character progression through level 5.
  
**What feels confusing or messy in your code?**   
→I get confused about how the different classes and functions work together. When I make changes to one file, I have to go back through other files to understand how those changes affect the rest of my program. I also get confused in my loops and lose track where I am in them. I have realized adding comments has helped me when I get lost and frustrated to get back on track.

---
## 🚀 Feature Planning  
  
List the features you plan to add or improve this week.  
  
### Feature 1  
**Name:**   
→   Main Menu Input Validation
  
**What does this feature do?**   
→   Prevents the player from entering invalid selections or letters when navigating the main menu. If the player enters something wrong they will get an error message and allow them to enter something correct.
  
**Why is this feature important?**   
→   I want my players to be able to navigate through my game without errors or getting stuck in the menu.
  
---
### Feature 2  
**Name:**   
→   Interactive Combat System
  
**What does this feature do?**   
→   Allows players to choose whether they want to attack an enemy, view their character statistics, or escape from combat.
  
**Why is this feature important?**   
→   I want players to have more control over their character during combat rather than having the game automatically fight for them. This also allows for future combat options.
  
---
  
### Feature 3 (optional)  
**Name:**   
→   Character Leveling System
  
**What does this feature do?**   
→   Allows the players to gain experience by defeating enemies and progress from level 0 to 5. Every level their health and damage increase. Upon leveling up their health is fully restored.
  
**Why is this feature important?**   
→   I want players to feel a sense of accomplishment as they progress through my game. Becoming stronger will help them to defeat stronger enemies and bosses.
  
---
## 🧩 System Design Updates  
  
**Will you need to create any new classes? If so, which ones?**   
→   I will not need to create any new classes this week. I am going to continue on working on my existing Player, Enemy, and Game classes.
  
**Will you modify any existing classes? How?**   
→   Player Class Modification: Add character leveling, experience requirements, maximum health, and increased attack damage.
Game Class Modification: Improve the main menu, add input validation, and develop an interactive combat system.
Enemy Class Modification: Continue using the existing class for enemy health, attack damage and experience rewards
  
**What data structures will you use (vectors, 2D vectors, etc.)?**   
→   I will continue using my existing classes, integers, and strings to store character and enemy information. I do not need to use vectors or 2D vectors for the features I am working on this week. However, I plan to use vectors when I begin developing my inventory system.
  
---
## 🔄 Program Flow  
  
**Describe how a user interacts with your program:**  
  
1. Program starts →   The game displays the title and introduces the player to the character creation. The player selects their race, gender, and enters their character's name.
2. User chooses →   The player is presented with the main menu, where they can view their character's statistics, fight an alien, or exit the game.
3. Program responds →   Depending on the player's selection, the program displays their statistics or begins combat. If they begin combat the player can choose to attack, view their statistics, or escape. Defeating an enemy rewards the player with experience toward their next level.
4. Loop/next step →   The player returns to the main menu after defeating the enemy or escaping combat. This process repeats until the player chooses to exit the game or their character dies.
  
---
## 🎯 Usability Improvements  
  
How will you make your program easier to use this week?  
  
- Clearer prompts:   
→   Provide clearer instructions and display the available options so players understand what they can do throughout the game.
  
- Better error handling:   
→Add input validation to prevent invalid selections from causing errors and allow players to try again without interrupting the game.
  
- Improved menu/navigation:   
→   I tried utilizing your suggestions, I will improve my combat system by allowing players to attack, view their character statistics, or escape, giving players more control and making the game more interactive.
  
---
## ⚠️ Potential Challenges  
  
**What do you think will be the hardest part this week?**   
→   I think the hardest part will be developing the interactive combat and character leveling systems. Making sure my classes, functions, and loops work together properly without creating additional errors may be challenging for me. 
  
**What is your plan if you get stuck?**   
→   I plan to work through my code one section at a time, use comments to help me stay organized, and test my program frequently. If I continue having difficulties, I will review my course materials and reach out to you.
  
---
  
## 📈 Level Up Goal  
  
**What skill are you focusing on improving this week?**   
→   I want to improve my understanding of how classes, functions, and loops work together. I also want to become more comfortable with debugging and organizing my code as my game continues to grow.
  
**What will you do to improve it?**   
(e.g., tutorial, practice, debugging, office hours)   
→   I think by developing new features, adding comments throughout my code, and testing each section as I complete it will help me achieve this goal. I will also utilize the online resources in our class to continue improving my programming skills.
  
---
## 🗓️ Task Breakdown (GitHub Issues Planning)  
  
List the tasks you plan to create as GitHub Issues:  
  
- [X]   Implement main menu input validation. 
- [X]   Develop an interactive combat system.
- [X]   Implement character leveling and stat progression.
- [X]   Complete testing of character progression through level 5.
  
---
  
## 🔥 Final Check  
  
Before you start coding, ask yourself:  
  
- [X] Do I know what I’m building this week?   
- [X] Do I know where to start?   
- [X] Did I break my work into small tasks?   
  
If yes → start coding 🚀   
If no → refine your plan first   
  
---
## 😈 Final Thought  
  
> Plan it now… or debug it later.
