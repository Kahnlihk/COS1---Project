# Milestone 4 - Finalizing Development

**Student:** Ian J. Campbell

**Project:** DarkLord: Reckoning of the Realms

## Development Overview

During Milestone 4, I completed the development of my game by implementing a merchant system, expanding the inventory and combat systems, introducing additional enemies, and implementing the final boss. I also focused on testing, correcting errors, and improving the overall user experience.

## Completed Features

- Implemented a merchant system.
- Added the ability to purchase and sell items.
- Expanded inventory management.
- Implemented health potions.
- Added health potion usage during combat.
- Introduced additional weapons and armor.
- Implemented enemies based on character level.
- Introduced DarkLord as the final boss.
- Implemented victory and Game Over conditions.
- Added final character statistics upon victory.

## Enemy Progression

| Player Level | Enemy | Health | Attack |
|---|---|---:|---:|
| 0 | Alien Scout | 30 | 5 |
| 1 | Alien Soldier | 60 | 10 |
| 2 | Alien Warrior | 100 | 15 |
| 3 | Alien Commander | 150 | 20 |
| 4 | Alien Overlord | 200 | 25 |
| 5 | DarkLord | 300 | 35 |

Enemies become progressively stronger as the player levels up. The game is completed when the player defeats DarkLord.

## Equipment Improvements

| Item | Type | Gold Value | Attack | Defense |
|---|---|---:|---:|---:|
| Orichalcum Sword | Weapon | 50 | 15 | 0 |
| Orichalcum Armor | Armor | 50 | 0 | 15 |

Additional equipment allows the player to prepare for stronger enemies and the final boss.

## Refactoring Improvements

- Created a separate Merchant class.
- Improved inventory management using vectors.
- Reused health potion functionality during combat.
- Expanded the Enemy class to support character progression.
- Improved communication between classes.
- Continued using reusable input validation functions.

## Bug Fixes and Error Handling

- Prevented health from exceeding maximum health.
- Prevented potion usage when health is full.
- Prevented purchases when the player has insufficient gold.
- Prevented the sale of equipped items.
- Removed consumed health potions from inventory.
- Improved invalid input handling.

## Usability Improvements

- Expanded the main menu.
- Improved inventory menu navigation.
- Added merchant purchase and sell menus.
- Expanded the combat menu to include health potions.
- Added clear messages for invalid actions.
- Improved health and combat status reporting.

## Testing and Verification

- [x] Successful compilation and execution.
- [x] Character creation and progression.
- [x] Inventory and equipment management.
- [x] Merchant purchases and sales.
- [x] Insufficient gold handling.
- [x] Health potion usage outside combat.
- [x] Health potion usage during combat.
- [x] Maximum health protection.
- [x] Enemy progression.
- [x] Final boss encounter.
- [x] Victory condition.
- [x] Game Over condition.
- [x] Invalid input handling.
- [x] Successful program termination.

## Final Development Status

- [x] Implement merchant system.
- [x] Allow players to purchase and sell items.
- [x] Introduce additional enemies and bosses.
- [x] Expand combat and character progression.
- [x] Implement health potion usage during combat.
- [x] Complete final gameplay testing.

All planned core gameplay features have been implemented and tested. The game can be played from character creation through the final boss encounter.