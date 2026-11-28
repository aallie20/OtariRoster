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


Combatant Member Functions

Function	Parameters	Return Type	Virtual?	Purpose
take_turn	Combatant *roster[], int count	void	Pure Virtual	Performs a combatant's turn.
describe	none	void	Pure Virtual	Displays combatant information.
ombatant	none	destructor	Virtual	Ensures proper cleanup through base-class pointers.
is_alive	none	bool	No	Returns true if current_hp is greater than 0.
take_damage	int amount	void	No	Reduces current HP without allowing it to fall below 0.
roll_initiative	none	void	No	Rolls initiative using d20 + initiative_modifier.
attack	Combatant *target	void	No	Attempts an attack against the target and applies damage on a hit.
get_name	none	string	No	Returns the combatant's name.
get_side	none	string	No	Returns the combatant's side (Hero or Monster).
get_initiative	none	int	No	Returns the combatant's initiative value.
get_current_hp	none	int	No	Returns the combatant's current HP.

Hero Member Functions
Function	Parameters	Return Type	Virtual?	Purpose
take_turn	Combatant *roster[], int count	void	Override	Finds the living monster with the lowest current HP and attacks it.
describe	none	void	Override	Displays hero information.

Monster Member Functions
Function	Parameters	Return Type	Virtual?	Purpose
take_turn	Combatant *roster[], int count	void	Override	Finds the first living hero in roster order and attacks it.
describe	none	void	Override	Displays monster information.

Free Functions
Function	Parameters	Return Type	Purpose
sort_by_initiative	Combatant *roster[], int count	void	Sorts the roster by descending initiative while preserving ties.
find_by_name	Combatant *roster[], int count, const std::string &name	int	Performs a linear search and returns the combatant index or -1 if not found.
run_round	Combatant *roster[], int count	void	Executes one combat round in initiative order.
combat_over	Combatant *roster[], int count	bool	Returns true if one side has no living combatants remaining.
print_roster	Combatant *roster[], int count	void	Displays every combatant using describe().

Sort and Search Selection

Sorting Algorithm

The program uses insertion sort for the sort_by_initiative() function.

Insertion sort was selected because the roster contains at most 10 combatants. With such a small roster, insertion sort is simple to implement and performs efficiently. The project also requires a stable sort so that combatants with the same initiative remain in their original roster order. Insertion sort is naturally stable when implemented correctly.

Worst-case comparisons:

n(n - 1) / 2

For n combatants, insertion sort may require up to n(n - 1) / 2 comparisons.

Example:

For n = 10,

10(10 - 1) / 2

= 45 comparisons

Search Algorithm

The program uses linear search for the find_by_name() function.

Linear search was selected because the roster is ordered by initiative rather than by combatant name. Binary search requires the data to be sorted by the value being searched for. Since the roster must remain in initiative order for combat, sorting by name would violate the project requirements. Therefore, linear search is the appropriate choice.

Worst-case comparisons:

n

For n combatants, linear search may require checking every combatant before determining that a match exists or does not exist.

Example:

For n = 10,

10 comparisons
