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
