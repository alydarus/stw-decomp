/* 800433fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_DrawHeldMissile */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct O { char p[0x233]; u8 f233; char p234[0x398]; int x5cc; } O;
extern char D_803c76ec[];
extern void fn_801b7344(char *, O *);
void Character_DrawHeldMissile(O *o) {
    if ((o->f233 >> 2) & 1) {
        int f = o->x5cc;
        if (f != 0) {
            if (f & 3) fn_801b7344(D_803c76ec + 0x350, o);
            else if (f & 0x30) fn_801b7344(D_803c76ec + 0x350, o);
            else if (f & 0xc0) fn_801b7344(D_803c76ec + 0x68c, o);
            else if (f & 0x100) fn_801b7344(D_803c76ec + 0x10, o);
            else fn_801b7344(D_803c76ec, o);
        }
    }
}
