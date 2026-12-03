docs: complete planning scope document
Added project purpose
Added combatant roster
Documented Combatant, Hero, and Monster classes
Documented out-of-scope features

docs: add class data analysis
Added Combatant class analysis
Documented Combatant data members and stat-block sources
Documented Hero class responsibilities
Documented Monster class responsibilities
Completed Classes and Data section of analysis

docs: add damage conversion analysis
Added damage averaging formula
Documented Kyra damage conversion
Documented Valeros damage conversion
Documented Goblin Warrior damage conversion
Documented Giant Centipede damage conversion
Documented Kobold Scout damage conversion

docs: add function interface analysis
Documented Combatant member functions
Documented Hero member functions
Documented Monster member functions
Documented required free functions
Identified virtual and pure virtual functions

docs: add sort and search analysis
Selected insertion sort for initiative ordering
Selected linear search for combatant lookup
Documented algorithm justification
Documented worst-case comparison counts

docs: add design diagrams and flowcharts

feat: add Combatant class interface
Added abstract Combatant base class
Added protected combat statistics
Added pure virtual take_turn function
Added pure virtual describe function
Added virtual destructor declaration
Added attack and initiative interfaces
Added getter declarations

feat: implement combatant core functionality
Implemented Combatant constructor
Implemented virtual destructor
Implemented is_alive
Implemented take_damage
Implemented roll_initiative
Implemented getter functions

feat: implement combat attack behavior
Added armor class getter
Implemented Combatant attack function
Added hit and miss determination
Added combat damage application
Added required attack output format

feat: add Hero class interface
Added Hero class declaration
Added Hero inheritance from Combatant
Declared Hero constructor
Declared take_turn override
Declared describe override

feat: implement Hero class
Implemented Hero constructor
Added Hero describe function
Added Hero take_turn stub
Connected Hero to Combatant base class

chore: add hero source file to cmake build
Added src/hero.cpp to otari_lib target
Updated build configuration for Hero class compilation

feat: add Monster class interface
Added Monster class declaration
Added Monster inheritance from Combatant
Declared Monster constructor
Declared take_turn override
Declared describe override

feat: implement Monster class
Implemented Monster constructor
Added Monster describe function
Added Monster take_turn stub
Connected Monster to Combatant base class

chore: add monster source file to cmake build
Added src/monster.cpp to otari_lib target
Updated build configuration for Monster class compilation

feat: implement Hero targeting behavior
Implemented Hero::take_turn
Added lowest HP monster selection
Added attack execution for valid targets

feat: implement Monster targeting behavior
Implemented Monster::take_turn
Added first living hero selection
Added attack execution for valid targets

feat: implement print_roster function
Added roster_functions header
Added roster_functions source file
Implemented print_roster
Added roster_functions.cpp to CMake build

feat: implement find_by_name function
Implemented hand-written linear search
Added exact name matching
Added -1 return value for missing combatants

feat: implement combat_over function
Implemented combat_over
Added hero survival check
Added monster survival check
Added combat completion detection

feat: implement run_round function
Implemented run_round
Added initiative-order turn processing
Added alive combatant check
Added polymorphic take_turn execution

feat: implement sort_by_initiative function
Implemented stable insertion sort
Added descending initiative ordering
Preserved original order for initiative ties

feat: create combat roster initialization
Added main program entry point
Added roster creation
Added hero initialization
Added monster initialization
Added initiative rolling
Added initiative sorting
Added roster display
Added memory cleanup

feat: add main menu loop
Added interactive menu
Added user choice handling
Added invalid input protection
Added print roster option

feat: implement combat round menu option
Added round counter
Added combat completion tracking
Added run_round menu option
Added winner announcement
Prevented rounds after combat ends

feat: implement combatant name lookup
Added menu option for combatant search
Integrated find_by_name function
Added exact name lookup
Added not found handling

docs: add gdb maintenance log 
Documented polymorphism debugging session
Verified Combatant pointers resolve to derived types
Documented attack debugging session 
Verified hit point changes during combat
