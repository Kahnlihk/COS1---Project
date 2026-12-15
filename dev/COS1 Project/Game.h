#pragma once
#include "Player.h"
#include "Enemy.h"
#include "Merchant.h"

class Game
{
private:
	// Store the player's character..
	Player _player;

	// Store the game's merchant..
	Merchant _merchant;

	// Track whether the player has defeated the final boss..
	bool _gameWon = false;

	// Display the game menu..(
	void DisplayMenu();

	// Display the player's inventory menu..
	void DisplayInventoryMenu();

	// Manage the player's inventory selections..
	void ManageInventory();

	// Handle combat with an enemy..
	void FightEnemy();

	// Display the combat menu..
	void DisplayCombatMenu();

	// Handle player and enemy attacks..
	void ProcessCombatTurn(Enemy& enemy);

	// Display player and enemy health..
	void DisplayCombatHealth(Enemy& enemy);

	// Handle combat victory or defeat..
	void ResolveCombat(Enemy& enemy);

public:
	// Start and run the game..
	void Run();
};