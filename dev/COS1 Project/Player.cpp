#include "Player.h"
#include "Input.h"
#include "iostream"

// Initialize the player's starting statistics..
Player::Player()
{
	_name = "";
	_race = "";
	_gender = "";
	_level = 0;
	_health = 100;
	_maxHealth = 100;
	_experience = 0;
	_attackDamage = 10;
	_gold = 0;
}

// Allow the player to create a character..
void Player::CreateCharacter()
{
	int choice = 0;

	// Select the character's race..
	std::cout << "\nSelect your race:\n";
	std::cout << "1. Human\n";
	std::cout << "2. Elf\n";
	
	choice = Input::GetNumber("Enter your selection: ", 1, 2);

	if (choice == 1)
	{
		_race = "Human";
	}
	else
	{
		_race = "Elf";
	}

	// Select the character's gender..
	std::cout << "\nSelect your gender:\n";
	std::cout << "1. Male\n";
	std::cout << "2. Female\n";
	
	choice = Input::GetNumber("Enter your selection: ", 1, 2);

	if (choice == 1)
	{
		_gender = "Male";
	}
	else
	{
		_gender = "Female";
	}

	// Enter the character's name..
	_name = Input::GetText("\nEnter character name: ");


	std::cout << "\nCharacter created successfully!\n";
}

// Display the player's current statistics..
void Player::DisplayStats()
{
	std::cout << "\n===== Character Statistics =====\n";
	std::cout << "Name: " << _name << "\n";
	std::cout << "Race: " << _race << "\n";
	std::cout << "Gender: " << _gender << "\n";
	std::cout << "Level: " << _level << "\n";
	std::cout << "Health: " << _health << " / " << _maxHealth << "\n";
	std::cout << "Experience: " << _experience << "\n";
	std::cout << "Attack Damage: " << _attackDamage << "\n";
	std::cout << "Gold: " << _gold << "\n";
}

// Return the player's attack damage..
int Player::GetAttackDamage()
{
	return _attackDamage;
}

// Return the plyer's remaining health..
int Player::GetHealth()
{
	return _health;
}

// Reduce the player's health when attacked..
void Player::TakeDamage(int damage)
{
	_health -= damage;

	if (_health < 0)
	{
		_health = 0;
	}
}

// Increase the player's experience..
void Player::GainExperience(int experience)
{
	_experience += experience;

	// Establish the experience required for each level..
	int requiredExperience = 125 * (_level + 1);

	// Check if the player has enough eperience to level up..
	if (_experience >= requiredExperience && _level < 5)
	{
		_experience -= requiredExperience;
		_level++;

		// Increase the player's statisitics after leveling up..
		_maxHealth += 20;
		_health = _maxHealth;
		_attackDamage += 5;

		// Notify the player that they have leveled up..
		std::cout << "===== LEVEL UP =====\n";
		std::cout << "Congratulations, " << _name << "!\n";
		std::cout << "You have reached Level " << _level << "!\n";
		std::cout << "Maximum Health increased by 20!\n";
		std::cout << "Attack Damage increased by 5!\n";
		std::cout << "Health fully restored!\n";
	}
}