Analysis

Classes and Data

Combatant

The Combatant class is an abstract base class that stores combat data shared by all combatants.

Data Member	Type	Purpose	Source
name	string	Combatant name	Stat block name
side	string	Hero or Monster	Combatant type
max_hp	int	Maximum hit points	HP value from stat block
current_hp	int	Current hit points during combat	Initialized to max_hp
armor_class	int	Defense value used against attacks	AC from stat block
attack_bonus	int	Attack modifier for the primary Strike	Primary Strike bonus
damage	int	Average damage dealt by the primary Strike	Converted from Strike damage
initiative_modifier	int	Initiative bonus	Perception modifier
initiative	int	Initiative roll result	d20 + initiative_modifier

Hero
The Hero class derives from Combatant.

Additional data members: none.

Behavior:

Targets the living monster with the lowest current HP.
Attacks the selected target.
Displays hero information.

Monster
The Monster class derives from Combatant.

Additional data members: none.

Behavior:

Targets the first living hero in roster order.
Attacks the selected target.
Displays monster information.

Damage Average Conversion

Damage is calculated using the required formula:

Damage = (N × (M + 1)) / 2 + B

where:

N = number of dice
M = number of sides per die
B = bonus damage
Integer division is used.

Kyra

Primary Strike: Scimitar

Damage: 1d6 + 1

Calculation:

(1 × (6 + 1)) / 2 + 1 = 7 / 2 + 1 = 3 + 1 = 4

Average Damage: 4

Valeros

Primary Strike: Longsword

Damage: 1d8 + 4

Calculation:

(1 × (8 + 1)) / 2 + 4 = 9 / 2 + 4 = 4 + 4 = 8

Average Damage: 8

Goblin Warrior

Primary Strike: Shortsword

Damage: 1d6

Calculation:

(1 × (6 + 1)) / 2 + 0 = 7 / 2 = 3

Average Damage: 3

Giant Centipede

Primary Strike: Mandibles

Damage: 1d4 - 1

Calculation:

(1 × (4 + 1)) / 2 - 1 = 5 / 2 - 1 = 2 - 1 = 1

Average Damage: 1

Kobold Scout

Primary Strike: Shortsword

Damage: 1d6

Calculation:

(1 × (6 + 1)) / 2 + 0 = 7 / 2 = 3

Average Damage: 3
