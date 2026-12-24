/* Ent_ANIM_COMPOUND_RestoreCollision @ 802322ac  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct S802322ac {
    char p0[0x74];
    int x74;
    u32 x78;
    char p7c[0x20];
    int x9c;
    char pa0[0x4];
    int xa4;
} S802322ac;
extern char sda13_m70d8;
void CollisionGroups_Enable(char *, int);
void CollisionGroups_Disable(char *, int);
void Ent_ANIM_COMPOUND_RestoreCollision(S802322ac *t) {
    u32 i;
    for (i = 0; i < t->x78; i++) {
        *(u8 *)(t->xa4 + i) = *(u8 *)(t->x9c + i);
        if (*(u8 *)(t->x9c + i)) CollisionGroups_Enable(&sda13_m70d8, t->x74 + i);
        else CollisionGroups_Disable(&sda13_m70d8, t->x74 + i);
    }
}
