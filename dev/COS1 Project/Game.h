#pragma once
#include "Player.h"
#include "Enemy.h"

class Game
{
private:
	// Store the player's character..
	Player _player;

	// Display the game menu..
	void DisplayMenu();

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