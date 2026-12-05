# DARKLORD: RECKONING OF THE REALMS
*Born with nothing. Forged through battle. Destined for legend.*

## Milestone 2 - Prototype Development

**Student:** Ian J. Campbell
**Course:** Project & Portfolio 1
**Date:** December 4, 2026

---

## Project Overview

My project is a C++ console-based role-playing game that allows players to create their own character, fight alien enemies, gain experience, and become stronger as they progress through the game.

During Milestone 2, I focused on improving my combat system, implementing character progression, improving usability, and making my program more reliable through reusable input validation and exception handling.

---

## Features Implemented

### Interactive Combat System

- Players can choose to attack an enemy, view their character statistics, or escape from combat.
- Player and enemy health are displayed during combat.
- Defeating an enemy rewards the player with experience.
- Enemies cannot attack after being defeated.
- Players return to the main menu after defeating or escaping an enemy.

### Character Leveling System

- Characters begin at Level 0 and can progress through Level 5.
- Defeating an Alien Scout rewards the player with 25 experience.
- Experience requirements increase with each level.
- Maximum health increases by 20 upon leveling up.
- Attack damage increases by 5 upon leveling up.
- Player health is fully restored upon leveling up.
- Characters cannot advance beyond Level 5.

### Reusable Input Validation

After reviewing the Day 3 lecture, I implemented a reusable Input class that utilizes try/catch exception handling.

The input validation system is used throughout character creation, the main menu, and the combat menu.

The system handles:

- Invalid letters and symbols.
- Negative numbers.
- Numbers outside the available menu choices.
- Decimal numbers.
- Mixed letters and numbers.
- Extremely large numbers.
- Empty input.
- Closed input streams.

Players receive an appropriate error message and can try again when entering invalid menu selections.

---

## Code Organization

| Class or File | Responsibility |
| --- | --- |
| Player.h / Player.cpp | Character creation, statistics, health, experience, and leveling. |
| Enemy.h / Enemy.cpp | Enemy statistics, health, attack damage, and experience rewards. |
| Game.h / Game.cpp | Main menu, game flow, and interactive combat. |
| Input.h / Input.cpp | Reusable input validation and exception handling. |
| main.cpp | Creates the Game object, starts the program, and handles runtime input errors. |

Creating a separate Input class allowed me to reduce repetitive code and make input validation more consistent throughout my program.

---

## Usability Improvements

- Improved menu formatting and readability.
- Added clearer error messages.
- Allowed players to retry invalid selections.
- Prevented empty character names.
- Allowed character names containing spaces.
- Added character statistics during combat.
- Provided feedback when enemies are defeated.
- Provided notifications when characters level up.
- Corrected spelling and formatting errors.

These improvements give players more control over their characters and make the game easier to navigate.

---

## Testing and Verification

### Input Validation Testing

| Test | Result |
| --- | --- |
| Valid menu selections | Passed |
| Letters and symbols | Passed |
| Negative numbers | Passed |
| Out-of-range selections | Passed |
| Decimal numbers | Passed |
| Mixed letters and numbers | Passed |
| Extremely large numbers | Passed |
| Repeated invalid input | Passed |
| Empty character names | Passed |
| Character names containing spaces | Passed |
| Closed input stream during numeric input | Passed |
| Normal program exit | Passed |

### Character Progression Testing

The character was successfully progressed from Level 0 through Level 5.

| Level | Expected Maximum Health | Expected Attack Damage | Progression Result |
| --- | --- | --- | --- |
| 0 | 100 | 10 | Passed |
| 1 | 120 | 15 | Passed |
| 2 | 140 | 20 | Passed |
| 3 | 160 | 25 | Reached |
| 4 | 180 | 30 | Reached |
| 5 | 200 | 35 | Passed |

### Maximum Level Restriction Testing

I continued playing after reaching Level 5 until my character accumulated 1,350 experience.

Final character statistics:

- Character Name: Valeria Ironshield
- Race: Human
- Gender: Female
- Level: 5
- Health: 200 / 200
- Experience: 1,350
- Attack Damage: 35

The character remained at Level 5 after exceeding the next experience threshold of 750, confirming that the maximum level restriction works correctly.

---

## Challenges and Lessons Learned

One of my biggest challenges was understanding how my classes, functions, and loops work together. I worked through my code one section at a time, added comments to help me stay organized, and frequently built and tested my program.

The Day 3 lecture helped me understand how reusable input validation and exception handling can improve the reliability of my program while reducing repetitive code.

I also learned the importance of testing unexpected user input instead of only testing valid selections.

---

## Future Development

- [ ] Develop an inventory system.
- [ ] Implement a merchant system.
- [ ] Introduce additional enemies.
- [ ] Implement boss encounters.
- [ ] Expand character equipment and progression.
- [ ] Implement gold rewards and purchasing.

---

## Milestone 2 Completion

- [x] Implement main menu input validation.
- [x] Implement interactive combat.
- [x] Implement character leveling and stat progression.
- [x] Implement reusable input validation.
- [x] Implement exception handling.
- [x] Improve program usability.
- [x] Test character progression through Level 5.
- [x] Verify the maximum level restriction.
- [x] Successfully build and test the program.
