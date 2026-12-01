#pragma once
#include <string>

class Enemy
{
private:
	// Store the enemy's information..
	std::string _name;

	// Store the enemy's combat statistics..
	int _health;
	int _attackDamage;
	int _experienceReward;

public:
	// Default constructor..
	Enemy();

	// Return the enemy's information..
	std::string GetName();
	int GetHealth();
	int GetAttackDamage();
	int GetExperienceReward();

	// Reduce the enemy's health when attacked..
	void TakeDamage(int damage);
};