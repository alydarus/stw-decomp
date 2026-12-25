/* SingleCharacterKind_AddExisting @ 80098088  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Vtable slot +0x50 of 0x8031B168: keeps a character that is already set up, if there is none yet (callers 8005c328 and
   8005c524, when a character changes its kind). character: the field that 80098028 clears. */
typedef struct Character Character;
typedef struct SingleCharacterKind {
    char p0[0xf58];
    Character *character;    /* only one at a time */
} SingleCharacterKind;
void AddExisting__19SingleCharacterKindFP9Character(SingleCharacterKind *kind, Character *c) {
    if (kind->character == 0) kind->character = c;
}
