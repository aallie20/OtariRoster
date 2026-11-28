Scope List

Purpose

The purpose of this project is to create a command-line combat simulator based on Menace Under Otari. The program stores heroes and monsters in a roster, rolls initiative, sorts combatants by initiative order, runs combat rounds, and determines the winning side.

Combatant Roster

Name	Type	Guide Page
Kyra	Hero	Cleric pregen sheet
Valeros	Hero	Fighter  pregen sheet
Goblin Warrior	Monster	Page 67
Giant Centipede	Monster	Page 61
Kobold Scout	Monster	Page 70

Classes

Combatant
Abstract base class that stores combat statistics and defines common combat behavior.

Responsibilities:

Store combat statistics
Store initiative information
Roll initiative
Attack targets
Take damage
Provide pure virtual functions for derived classes

Hero
Derived from Combatant. Heroes target the living monster with the lowest current HP and attack it.

Responsibilities:

Find the living monster with the lowest current HP
Attack the selected monster
Describe hero information

Monster
Derived from Combatant. Monsters target the first living hero in roster order and attack it.

Responsibilities:

Find the first living hero in roster order
Attack the selected hero
Describe monster information
Out-of-Scope Features

The following mechanics will not be implemented in this project:

Range
Positioning
Spells
Skills
Items
Critical hits
Conditions
