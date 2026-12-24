/* Ent_ANIM_COMPOUND_InvertCollision @ 80232330  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-CL:802322ac) - worker B */
#include "match/ctx.h"
typedef struct S80232330 {
    char p0[0x74];
    int x74;
    u32 x78;
    char p7c[0x20];
    int x9c;
    char pa0[0x4];
    int xa4;
} S80232330;
extern char sda13_m70d8;
void CollisionGroups_Disable(char *, int);
void CollisionGroups_Enable(char *, int);
void Ent_ANIM_COMPOUND_InvertCollision(S80232330 *t) {
    u32 i;
    for (i = 0; i < t->x78; i++) {
        *(u8 *)(t->xa4 + i) = *(u8 *)(t->x9c + i);
        if (*(u8 *)(t->x9c + i)) CollisionGroups_Disable(&sda13_m70d8, t->x74 + i);
        else CollisionGroups_Enable(&sda13_m70d8, t->x74 + i);
    }
}
