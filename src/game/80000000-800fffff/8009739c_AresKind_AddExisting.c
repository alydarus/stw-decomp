/* AresKind_AddExisting @ 8009739c EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Vtable slot +0x50 of the Ares kind (vtable 0x8031B238, factory 8005b5ac case 52 = CT_ARES): puts a character that is
   already set up into a free slot; 8005c328 and 8005c524 call it when a character changes its kind. Band, leader: 80258354. */
typedef unsigned char u8;
typedef struct Character Character;
typedef struct Band { int x0[50]; Character *leader; } Band;
typedef struct AresKind { char p0[0xae4]; Character *character[5]; int type; u8 count; } AresKind;
extern Band *sda_m62a8;
extern void Reset__4AresFv(Band *);    /* 80258354 */
void AddExisting__8AresKindFP9Character(AresKind *kind, Character *c) {
    Band *band = sda_m62a8;
    int i;
    if (band->leader == 0) {
        Reset__4AresFv(band);
        band->leader = c;
    }
    for (i = 0; i < 5; i++) {
        if (kind->character[i] == 0) {
            kind->character[i] = c;
            kind->count++;
            break;
        }
    }
}
