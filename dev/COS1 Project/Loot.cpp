#include "Loot.h"
#include <random>

// Generate loot after defeating an enemy..
Item Loot::GenerateLoot()
{
	// Generate a random number between 1 and 100..
	static std::random_device rd;
	static std::mt19937 generator(rd());
	std::uniform_int_distribution<int> distribution(1, 100);

	int roll = distribution(generator);

	// Award an Alien Claw..
	if (roll <= 60)
	{
		return Item("Alien Claw", "Loot", 5);
	}
	
	// Award an Iron Sword..
	else if (roll <= 80)
	{
		return Item("Iron Sword", "Weapon", 15, 5, 0);
	}
	
	// Award Leather Armor..
	else
	{
		return Item("Leather Armor", "Armor", 20, 0, 3);
	}	
}