#pragma once
#include "Player.h"
#include "Enemy.h"

class Game
{
private:
	// Store the player's charecter..
	Player _player;

	// Display the game menu..
	void DisplayMenu();

	// Handle combat with an enemy..
	void FightEnemy();

public:
	// Start and run the game..
	void Run();
};