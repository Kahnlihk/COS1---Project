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
	int _goldReward;

public:
	// Default constructor..
	Enemy();

	// Return the enemy's information..
	std::string GetName();
	int GetHealth();
	int GetAttackDamage();
	int GetExperienceReward();
	int GetGoldReward();

	// Reduce the enemy's health when attacked..
	void TakeDamage(int damage);
};