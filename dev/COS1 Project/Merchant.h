#pragma once
#include "Player.h"
#include "Item.h"
#include <vector>

// Manage merchant transactions between the player and merchant..
class Merchant
{
private:
	// Store the merchant's available merchandise in a vector..
	std::vector<Item> _inventory;

	// Display available merchandise and item prices..
	void DisplayInventory() const;

	// Allow the player to purchase items using accumulated gold..
	void BuyItem(Player& player);

	// Allow the player to sell unwanted inventory items for gold..
	void SellItem(Player& player);

public:
	// Initialize the merchant's starting inventory..
	Merchant();

	// Display  the merchant menu and process player selection..
	// Pass the player by reference to modify their gold and inventory..
	void OpenShop(Player& player);

};