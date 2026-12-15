# DARKLORD: RECKONING OF THE REALMS
*Born with nothing. Forged through battle. Destined for legend.*

## Project Changelog

**Student:** Ian J. Campbell  
**Course:** Project & Portfolio 1

This changelog documents the development, improvements, corrections, and testing completed throughout my project.

---

## Milestone 4 - Finalizing Development

**December 14, 2026**

### Added

- Developed a merchant system for purchasing and selling items.
- Implemented health potion usage during and outside combat.
- Added Orichalcum Sword and Orichalcum Armor.
- Implemented level-based enemy progression.
- Introduced DarkLord as the final boss.
- Implemented final victory and Game Over conditions.

### Improved

- Expanded inventory management and combat menus.
- Improved combat balancing through advanced equipment and health potions.
- Prevented purchases with insufficient gold.
- Prevented health potion usage when health is full.
- Improved interaction between the Player, Enemy, Merchant, and Game classes.

### Testing and Verification

- Successfully built and tested the updated program.
- Verified merchant purchasing and selling.
- Verified character progression through Level 5.
- Verified health potion access during combat.
- Verified enemy health remains unchanged when accessing potions.
- Verified advanced weapon attack bonuses.
- Verified player death and Game Over.
- Successfully defeated DarkLord.
- Verified the final victory message and character statistics.
- Verified successful program termination after victory and defeat.

---

## Milestone 3 - Refactoring and Development

**December 12, 2026**

### Added

- Implemented an inventory system using vectors.
- Incorporated meaningful pointer usage.
- Created Item and Loot classes.
- Implemented randomized loot rewards.
- Added Iron Swords, Leather Armor, and Alien Claws.
- Implemented gold rewards for defeating enemies.
- Developed weapon and armor equipment slots.
- Added equipment viewing, equipping, and unequipping options.
- Implemented weapon attack bonuses and armor defense bonuses.

### Improved

- Expanded the main menu to support inventory and equipment management.
- Improved interaction between the Player, Enemy, Item, Loot, and Game classes.
- Implemented automatic inventory management when equipping and unequipping items.
- Updated character statistics to include equipped weapon bonuses.
- Corrected combat messages to display damage received after armor protection.
- Improved equipment selection and input validation.

### Testing and Verification

- Successfully built and tested the updated program.
- Verified randomized loot and gold rewards.
- Verified inventory item retention.
- Successfully equipped and unequipped weapons and armor.
- Verified weapon attack bonuses increased combat damage.
- Verified armor reduced incoming damage from 5 to 2.
- Verified character statistics reflected equipped weapon bonuses.
- Verified invalid selections and non-equippable items were rejected.
- Committed and pushed development changes to the dev branch.

---

**December 9, 2026**

### Added

- Implemented a reusable ConsoleColor class.
- Added color-coded menus, combat messages, character statistics, and experience rewards.
- Added gold level-up announcements.
- Added support for multiple level-ups from a single experience reward.

### Improved

- Refactored the combat system into smaller functions to improve readability, organization, and maintainability.
- Separated combat menu display, attack processing, health display, and combat resolution.
- Removed redundant combat messages.
- Improved the visual presentation of the game.
- Replaced the leveling conditional statement with a while loop.
- Recalculated experience requirements after each level increase.

### Testing and Verification

- Successfully built and tested the updated program.
- Verified combat damage calculations and enemy defeat conditions.
- Verified input validation during combat.
- Verified character health restoration and attack damage progression.
- Tested a single experience reward of 750 XP.
- Successfully progressed from Level 0 to Level 3 from one experience reward.
- Verified maximum health of 160, attack damage of 25, and remaining experience of 0.
- Removed temporary testing code and successfully rebuilt the program.
- Committed and pushed programming improvements to the dev branch.

### Instructor Feedback

I implemented Kari Asphodel's recommendation to support multiple level-ups from a single experience reward. My next goal is to incorporate meaningful vector and pointer usage as I develop the inventory, equipment, and enemy systems.

---

## Milestone 2 - Prototype Development

**December 4, 2026**

### Added

- Interactive combat menu with attack, character statistics, and escape options.
- Character progression from Level 0 through Level 5.
- Experience rewards for defeating enemies.
- Health and attack damage increases upon leveling up.
- Reusable Input class with exception handling.

### Improved

- Menu formatting and readability.
- Input validation and error messages.
- Character creation and name validation.
- Combat feedback and character statistics.
- Code organization and reusability.

### Testing and Verification

- Successfully tested valid and invalid user input.
- Verified character progression through Level 5.
- Verified the maximum level restriction.
- Successfully built and tested the program.

---

## Upcoming Development

- [x] Implement meaningful vector usage.
- [x] Implement meaningful pointer usage.
- [x] Develop an inventory system.
- [x] Develop an equipment system.
- [x] Implement gold rewards.
- [x] Develop a merchant system.
- [x] Implement item purchasing and selling.
- [x] Introduce additional enemy types.
- [x] Implement boss encounters.
