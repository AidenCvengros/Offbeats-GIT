/*************************************************************************************************/
/*!
\file Inventory.h
\author Aiden Cvengros
\par email: ajcvengros\@gmail.com
\date 2025.5.5
\brief
    The player's inventory manager

    Functions include:
        + [FILL]

Copyright (c) 2025 Aiden Cvengros
*/
/*************************************************************************************************/

#ifndef Syncopatience_Inventory_H_
#define Syncopatience_Inventory_H_

#pragma once

//-------------------------------------------------------------------------------------------------
// Include Header Files
//-------------------------------------------------------------------------------------------------

// Base include
#include "../Engine/stdafx.h"

// Inventory objects are stored in an array container
#include <array>

//-------------------------------------------------------------------------------------------------
// Forward References
//-------------------------------------------------------------------------------------------------

// Dependency reference
class Key;
class Sticker;
class Teleporter;
class GameObject;
class BigCoin;
class Text;
class Menu;

//-------------------------------------------------------------------------------------------------
// Public Constants
//-------------------------------------------------------------------------------------------------

//-------------------------------------------------------------------------------------------------
// Public Classes
//-------------------------------------------------------------------------------------------------

/*************************************************************************************************/
/*!
	\brief
		The inventory manager class
*/
/*************************************************************************************************/
class Inventory
{
public:
	//---------------------------------------------------------------------------------------------
	// Public Consts
	//---------------------------------------------------------------------------------------------
	
	//---------------------------------------------------------------------------------------------
	// Public Structures
	//---------------------------------------------------------------------------------------------
	
	//---------------------------------------------------------------------------------------------
	// Public Variables
	//---------------------------------------------------------------------------------------------
	
	//---------------------------------------------------------------------------------------------
	// Public Function Declarations
	//---------------------------------------------------------------------------------------------
	
	/*************************************************************************************************/
	/*!
		\brief
			Constructor for the inventory class
	*/
	/*************************************************************************************************/
	Inventory();

	/*************************************************************************************************/
	/*!
		 \brief
			Destructor for inventory class
	*/
	/*************************************************************************************************/
	~Inventory();

	/*************************************************************************************************/
	/*!
		\brief
			Function that refreshes what's in the inventory when the scene refreshes
	*/
	/*************************************************************************************************/
	void RefreshInventory();

	/*************************************************************************************************/
	/*!
		\brief
			Adds the given key to the inventory

		\param newKey
			The new key to be added into the inventory

		\return
			Returns true if the key was added. False if not
	*/
	/*************************************************************************************************/
	bool AddKey(Key* newKey);

	/*************************************************************************************************/
	/*!
		\brief
			Adds the given sticker to the inventory

		\param newSticker
			The new sticker to be added into the inventory

		\return
			Returns true if the sticker was added. False if not
	*/
	/*************************************************************************************************/
	bool AddSticker(Sticker* newSticker);

	/*************************************************************************************************/
	/*!
		\brief
			Adds the given key to the inventory
	*/
	/*************************************************************************************************/
	void AddCoin();

	/*************************************************************************************************/
	/*!
		\brief
			Adds a big coin to the inventory
	*/
	/*************************************************************************************************/
	void AddBigCoin();

	/*************************************************************************************************/
	/*!
		\brief
			Adds time to the bonus time
	*/
	/*************************************************************************************************/
	void AddTime(double newTime);

	/*************************************************************************************************/
	/*!
		\brief
			Checks whether the player has a key of the given index

		\param keyIndex
			The index of the key being checked

		\return
			Whether the player has the key
	*/
	/*************************************************************************************************/
	bool HaveKey(int keyIndex) { return keyList[keyIndex] != NULL; }

	/*************************************************************************************************/
	/*!
		\brief
			Returns the sticker at the selected index

		\return
			The chosen sticker
	*/
	/*************************************************************************************************/
	Sticker* GetSelectedSticker();

	/*************************************************************************************************/
	/*!
		\brief
			Clears the sticker at the selected index
	*/
	/*************************************************************************************************/
	void ClearSelectedSticker();

	/*************************************************************************************************/
	/*!
		\brief
			Sets a new active teleporter

		\param newActiveTeleporter
			The new active teleporter
	*/
	/*************************************************************************************************/
	void SetActiveTeleporter(Teleporter* newActiveTeleporter);

	/*************************************************************************************************/
	/*!
		\brief
			Teleports the given object to the teleporter if one is active

		\param gameObject
			The object to be teleported

		\return
			If the object was teleported
	*/
	/*************************************************************************************************/
	bool Teleport(GameObject* gameObject);

	/*************************************************************************************************/
	/*!
		\brief
			Turns on or off placing mode

		\param isPlacing
			Whether placing mode is on or off
	*/
	/*************************************************************************************************/
	void PlacingMode(bool isPlacing);

private:
	//---------------------------------------------------------------------------------------------
	// Private Consts
	//---------------------------------------------------------------------------------------------

	std::array<Key*, 56> keyList;					// The list of keys the player has collected
	int keyCount;									// The number of keys the player has collected in this level
	int coinCount;									// The number of coins the player has collected
	int bigCoinCount;								// The number of big coins the player has collected

	std::array<Sticker*, 10> stickerList;			// The list of stickers the player has currently
	std::array<GameObject*, 10> inventoryObjects;	// The list of inventory objects
	Menu* stickerMenu;								// The visual menu for sticker ui

	double extraTime;								// The total amount of extra time picked up so far
	double corruption;								// The total amount of corruption accumulated so far

	Teleporter* activeTeleporter;					// The most recently active teleporter to send the player to

	Text* coinText;									// Text object showing the player how many coins they have collected
	
	//---------------------------------------------------------------------------------------------
	// Private Structures
	//---------------------------------------------------------------------------------------------
	
	//---------------------------------------------------------------------------------------------
	// Private Variables
	//---------------------------------------------------------------------------------------------
	
	//---------------------------------------------------------------------------------------------
	// Private Function Declarations
	//---------------------------------------------------------------------------------------------
};

//-------------------------------------------------------------------------------------------------
// Public Variables
//-------------------------------------------------------------------------------------------------

//-------------------------------------------------------------------------------------------------
// Public Functions
//-------------------------------------------------------------------------------------------------

#endif // Syncopatience_Inventory_H_
