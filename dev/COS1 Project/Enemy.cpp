#include "Enemy.h"

// Initialize the enemy based on the player's current level..
Enemy::Enemy(int playerLevel)
{
	// Determine the enemy's statistics based on the player progression
	switch (playerLevel)
	{
	case 0:
		// Level 0 enemy..
		_name = "Alien Scout";
		_health = 30;
		_attackDamage = 5;
		_experienceReward = 25;
		_goldReward = 2;
		break;

	case 1:
		// Level 1 enemy..
		_name = "Alien Soldier";
		_health = 60;
		_attackDamage = 10;
		_experienceReward = 50;
		_goldReward = 5;
		break;

	case 2:
		// Level 2 enemy..
		_name = "Alien Warrior";
		_health = 100;
		_attackDamage = 15;
		_experienceReward = 75;
		_goldReward = 10;
		break;

	case 3:
		// Level 3 enemy..
		_name = "Alien Commander";
		_health = 150;
		_attackDamage = 20;
		_experienceReward = 100;
		_goldReward = 15;
		break;

	case 4:
		// Level 4 enemy..
		_name = "Alien Overlord";
		_health = 200;
		_attackDamage = 25;
		_experienceReward = 125;
		_goldReward = 20;
		break;

	default:
		// Level 5 final boss..
		_name = "DarkLord";
		_health = 300;
		_attackDamage = 35;
		_experienceReward = 200;
		_goldReward = 50;
		break;
	}
}

// Return the enenmy's name..
std::string Enemy::GetName()
{
	return _name;
}

// Return the Enemy's attack damage..
int Enemy::GetAttackDamage()
{
	return _attackDamage;
}

// Return the experience earned for deafeating the enemy..
int Enemy::GetExperienceReward()
{
	return _experienceReward;
}

// Reduce the enemy's health when attacked..
void Enemy::TakeDamage(int damage)
{
	_health -= damage;

	if (_health < 0)
	{
		_health = 0;
	}
}

// Return the enemey's remaining health..
int Enemy::GetHealth()
{
	return _health;
}

// Return the gold earned for defeating the enemy..
int Enemy::GetGoldReward()
{
	return _goldReward;
}