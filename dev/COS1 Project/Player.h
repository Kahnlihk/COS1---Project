#pragma once
#include <string>

class Player
{
private:
	// Store the player's character information..
	std::string _name;
	std::string _race;
	std::string _gender;

	// Store the player's starting statitistics..
	int _level;
	int _health;
	int _maxHealth;
	int _experience;
	int _attackDamage;
	int _gold;

public:
	// Default constructor..
	Player();

	// Create and display the character..
	void CreateCharacter();
	void DisplayStats();

	// Handle combat and experience..
	int GetAttackDamage();
	int GetHealth();
	void TakeDamage(int damage);
	void GainExperience(int experience);
};