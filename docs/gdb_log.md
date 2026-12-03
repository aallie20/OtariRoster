GDB Session 1

Goal

Verify that a Combatant pointer correctly references a derived object and that GDB can reveal the actual runtime type.

Commands

set print object on
break run_round
run
print roster[0]
print *roster*0

OUTPUT

(gdb) print roster[0]

$1 = (Hero *) 0xaaaaaaad32b0

(gdb) print *roster[0]

$2 = (Hero) {<Combatant> = {_vptr.Combatant = 0xaaaaaaabfbd8 <vtable for Hero+16>, m_name = "Kyra",

 m_side = "Hero", m_max_hp = 21, m_current_hp = 21, m_armor_class = 16, m_attack_bonus = 4,

 m_damage = 4, m_initiative_modifier = 7, m_initiative = 20}, <No data fields>}

Conclusion

The Combatant pointer referenced an object whose actual runtime type was Hero. This confirms that polymorphism is functioning correctly and that the roster stores derived objects through Combatant pointers.

GDB Session 2

Goal

Verify that successful attacks reduce a target's hit points during combat.

Commands

break Combatant::attack
run
display target->get_current_hp()
continue

OUTPUT

(gdb) break Combatant::attack
Breakpoint 2 at 0xaaaaaaaa3e8c: file /home/allison-avila/cosc1437/OtariRoster/src/combatant.cpp, line 79.
(gdb) continue
Continuing.

Breakpoint 2, Combatant::attack (this=0xaaaaaaad32b0, target=0xaaaaaaad3390)
    at /home/allison-avila/cosc1437/OtariRoster/src/combatant.cpp:79
79	{
(gdb) display target->get_current_hp()
1: target->get_current_hp() = 6
(gdb) continue
Continuing.
Kyra attacks Goblin Warrior: rolled 7 + 4 = 11 vs AC 16: MISS

Breakpoint 2, Combatant::attack (this=0xaaaaaaad3390, target=0xaaaaaaad32b0)
    at /home/allison-avila/cosc1437/OtariRoster/src/combatant.cpp:79
79	{
1: target->get_current_hp() = 21
(gdb) continue
Continuing.
Goblin Warrior attacks Kyra: rolled 20 + 7 = 27 vs AC 16: HIT for 3 damage (Kyra HP: 18)

Breakpoint 2, Combatant::attack (this=0xaaaaaaad3320, target=0xaaaaaaad3390)
    at /home/allison-avila/cosc1437/OtariRoster/src/combatant.cpp:79
79	{
1: target->get_current_hp() = 6

Conclusion

The display command successfully monitored target hit points whenever the attack function was entered. The combat log showed a successful attack reducing Kyra's HP from 21 to 18, confirming that damage was applied correctly and that the take_damage() function worked as expected.
