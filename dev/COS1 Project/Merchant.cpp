#include "Merchant.h"
#include "Input.h"
#include "ConsoleColor.h"
#include <iostream>

// Initialize the merchant's starting inventory..
Merchant::Merchant()
{
	// Add consumable items to the merchant's inventory..
	_inventory.push_back(Item("Health Potion", "Consumable", 10, 0, 0, 30));

	// Add weapons to the merchant's inventory..
	_inventory.push_back(Item("Iron Sword", "Weapon", 15, 5, 0));
	_inventory.push_back(Item("Steel Sword", "Weapon", 30, 10, 0));
	_inventory.push_back(Item("Orichalcum Sword", "Weapon", 50, 15, 0));

	// Add armor to the merchant's inventory..
	_inventory.push_back(Item("Leather Armor", "Armor", 20, 0, 3));
	_inventory.push_back(Item("Iron Armor", "Armor", 40, 0, 6));
	_inventory.push_back(Item("Orichalcum Armor", "Armor", 50, 0, 15));
}

// Display the merchant's available merchandise..
void Merchant::DisplayInventory() const
{
	ConsoleColor::Print("\n===== Merchant Inventory =====\n", ConsoleColor::Ink::Gold);

	// Cycle through each item stored in the merchant's inventory..
	for (size_t i = 0; i < _inventory.size(); i++)
	{
		// Access the current item without modifying it..
		const Item& item = _inventory[i];

		// Display the item's number, name, type, and purchase price..
		ConsoleColor::Print(std::to_string(i + 1) + ". " + item.GetName() + " | Type: " +
			item.GetType() + " | Price: " + std::to_string(item.GetValue()) + " | Gold\n",
			ConsoleColor::Ink::Gold);

		// Display the item's attack bonus..
		if (item.GetAttackBonus() > 0)
		{
			ConsoleColor::Print(" Attack Bonus: +" + std::to_string(item.GetAttackBonus()) + "\n",
				ConsoleColor::Ink::Yellow);
		}

		// Display the item's defense bonus..
		if (item.GetDefenseBonus() > 0)
		{
			ConsoleColor::Print(" Defense Bonus: +" + std::to_string(item.GetDefenseBonus()) +
				"\n", ConsoleColor::Ink::Blue);
		}

		// Display the item's health restoration amount..
		if (item.GetHealingAmount() > 0)
		{
			ConsoleColor::Print(" health Restoration: +" + std::to_string(item.GetHealingAmount()) + "\n",
				ConsoleColor::Ink::Red);
		}
	}
}

// Allow the player to purchase merchandise..
void Merchant::BuyItem(Player& player)
{
	DisplayInventory();

	// Display the player's available gold..
	ConsoleColor::Print("\nAvailable Gold: " + std::to_string(player.GetGold()) + "\n",
		ConsoleColor::Ink::Gold);

	// Allow the player to canacel the purchase..
	std::cout << "0. Cancel\n";

	int choice = Input::GetNumber("Select an item to purchase: ", 0, static_cast<int>(_inventory.size()));

	if (choice == 0)
	{
		return;
	}

	// Retrieve the selected merchandise..
	const Item& item = _inventory[choice - 1];

	// Verify that the player has sufficient gold..
	if (!player.SpendGold(item.GetValue()))
	{
		ConsoleColor::Print("\nInsufficient gold.\n", ConsoleColor::Ink::Red);
		return;
	}

	// Add the purchased item to the player's inventory..
	player.AddItem(item);

	// Confirm the successful purchase..
	ConsoleColor::Print("\nPurchased: " + item.GetName() + "\n", ConsoleColor::Ink::Green);

	// Display the player's remaining gold..
	ConsoleColor::Print("Remaining Gold: " + std::to_string(player.GetGold()) + "\n",
		ConsoleColor::Ink::Gold);
}

// Allow the player to sell unwanted inventory items..
void Merchant::SellItem(Player& player)
{
	// Access the player's current inventory..
	const std::vector<Item>& inventory = player.GetInventory();

	ConsoleColor::Print("\n===== Sell Item =====\n", ConsoleColor::Ink::Gold);

	// Verify that the player has items availabe to sell..
	if (inventory.empty())
	{
		ConsoleColor::Print("Your inventory is empty.\n", ConsoleColor::Ink::Red);
		return;
	}

	// Display available items and their selling prices..
	for (size_t i = 0; i < inventory.size(); i++)
	{
		const Item& item = inventory[i];

		int sellPrice = item.GetValue() / 2;

		ConsoleColor::Print(std::to_string(i + 1) + ". " + item.GetName() + " | Type: " + item.GetType() +
			" | Sell Price: " + std::to_string(sellPrice) + " Gold\n", ConsoleColor::Ink::Gold);
	}

	// Display the player's available gold..
	ConsoleColor::Print("\nAvailable Gold: " + std::to_string(player.GetGold()) + "\n", ConsoleColor::Ink::Gold);

	// Allow the player to cancel the transaction..
	std::cout << "0. Cancel\n";

	int choice = Input::GetNumber("Select an item to sell: ", 0, static_cast<int>(inventory.size()));

	if (choice == 0)
	{
		return;
	}

	// Copy the selected item before removing it..
	Item selectedItem = inventory[choice - 1];

	// Calculate the item's selling price..
	int sellPrice = selectedItem.GetValue() / 2;

	// Remove the sold item from the player's inventory..
	player.RemoveItem(choice - 1);

	// Add the earned gold to the player's balance..
	player.AddGold(sellPrice);

	// Confirm the successful transaction..
	ConsoleColor::Print("\nSold: " + selectedItem.GetName() + " for " + std::to_string(sellPrice) + " Gold\n",
		ConsoleColor::Ink::Green);

	// Display the player's updated gold balance..
	ConsoleColor::Print("Available Gold: " + std::to_string(player.GetGold()) + "\n", ConsoleColor::Ink::Gold);
}

// Display the merchant menu and process player selections..
void Merchant::OpenShop(Player& player)
{
	int choice = 0;

	// Repeat the merchant menu until the player exits..
	do
	{
		ConsoleColor::Print("\n===== Merchant Menu =====\n", ConsoleColor::Ink::Gold);

		// Display the player's availabe gold..
		ConsoleColor::Print("Available Gold: " + std::to_string(player.GetGold()) + "\n", ConsoleColor::Ink::Gold);

		// Display the available merchant options..
		ConsoleColor::Print("1. Purchase Items\n", ConsoleColor::Ink::Gold);
		ConsoleColor::Print("2. Sell Items\n", ConsoleColor::Ink::Gold);
		ConsoleColor::Print("0. Return to Main Menu\n", ConsoleColor::Ink::Gold);

		// Validate the player's merchant menu selection..
		choice = Input::GetNumber("Enter your selection: ", 0, 2);

		// Process the player's selected transaction..
		switch (choice)
		{
		case 1:
			BuyItem(player);
			break;
		
		case 2:
			SellItem(player);
			break;
		}
	} while (choice != 0);
}