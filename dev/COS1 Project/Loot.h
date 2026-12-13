#pragma once
#include "Item.h"

// Manage enemy loot rewards..
class Loot
{
public:
    // Generate an item when an enemy is defeated..
    static Item GenerateLoot();
};