#include "Enemy.h"

// Initialize the enemy's starting statistics..
Enemy::Enemy()
{
	_name = "Alien Scout";
	_health = 30;
	_attackDamage = 5;
	_experienceReward = 25;
	_goldReward = 2;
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