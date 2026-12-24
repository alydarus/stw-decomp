/* 80047150 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_MarkInactive; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Character layout in include/character_generated.h identifies uid (+6), flags233 and hurt_timer (+0x580). */
#include "match/ctx.h"

typedef unsigned char u8;
typedef struct {
    char p0[6];
    unsigned short uid;
    char p8[0x233 - 8];
    struct {
        u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1;
    } flags233;
    char p234[0x580 - 0x234];
    int hurt_timer;
} Character;

extern char D_803c76ec[];
extern void AttachedProjectiles_DetachOwner(void *, Character *);

void Character_MarkInactive(Character *c) {
    c->flags233.b7 = 1;
    c->flags233.b4 = 1;
    c->uid = 0;
    c->hurt_timer = 0;
    AttachedProjectiles_DetachOwner(D_803c76ec + 0x6c, c);
    AttachedProjectiles_DetachOwner(D_803c76ec + 0x3a8, c);
    AttachedProjectiles_DetachOwner(D_803c76ec + 0x6e4, c);
    AttachedProjectiles_DetachOwner(D_803c76ec + 0xb04, c);
}
