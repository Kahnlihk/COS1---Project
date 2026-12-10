# DARKLORD: RECKONING OF THE REALMS
*Born with nothing. Forged through battle. Destined for legend.*

## Project Changelog

**Student:** Ian J. Campbell  
**Course:** Project & Portfolio 1

This changelog documents the development, improvements, corrections, and testing completed throughout my project.

---

## Milestone 3 - Refactoring and Development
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

- [ ] Implement meaningful vector usage.
- [ ] Implement meaningful pointer usage.
- [ ] Develop an inventory system.
- [ ] Develop an equipment system.
- [ ] Develop a merchant system.
- [ ] Introduce additional enemy types.
- [ ] Implement boss encounters.
- [ ] Implement gold rewards and purchasing.
