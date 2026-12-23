/* character_peek_damage_result @ 80046670 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
extern int Health_PeekDamage(void *, short);
short character_peek_damage_result(char *o, int x) { return Health_PeekDamage(o + 0x310, x); }
