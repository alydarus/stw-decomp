/* 80219914 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessAttack_Draw */
#include "match/ctx.h"
/* Names: as in PriestessAttack_Update 80218444 */
typedef struct {
    char p[0xc];
    char look[0x94 - 0xc];    /* colour and matrix */
    int life;
} AttackModel;
typedef struct {
    char p[0x28];
    char core[0xc];
    char coreLook[0x7c - 0x34];
    char shell[0xc];
    char shellLook[0xd0 - 0x88];
    AttackModel glow[10];
    AttackModel beam[10];
    AttackModel charm[4];
} PriestessAttack;
extern void DrawList_AddTransformed(void *, void *);
void PriestessAttack_Draw(PriestessAttack *o) {
    int i;
    DrawList_AddTransformed(o->core, o->coreLook);
    DrawList_AddTransformed(o->shell, o->shellLook);
    for (i = 0; i < 4; i++) {
        AttackModel *e = (AttackModel *)((char *)o->charm + i * sizeof(AttackModel));
        DrawList_AddTransformed(e, e->look);
    }
    for (i = 0; i < 10; i++) {
        AttackModel *e = (AttackModel *)((char *)o->beam + i * sizeof(AttackModel));
        if (e->life) {
            DrawList_AddTransformed(e, e->look);
            e = (AttackModel *)((char *)o->glow + i * sizeof(AttackModel));
            DrawList_AddTransformed(e, e->look);
        }
    }
}
