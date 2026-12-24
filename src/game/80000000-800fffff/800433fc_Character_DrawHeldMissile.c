/* 800433fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_DrawHeldMissile */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern char D_803c76ec[];
extern void SpritePool_AddHeldMissile(char *, Character *);
void Character_DrawHeldMissile(Character *o) {
    if ((WHOLE_BYTE(o->flags233) >> 2) & 1) {
        int f = o->loaded;
        if (f != 0) {
            if (f & 3) SpritePool_AddHeldMissile(D_803c76ec + 0x350, o);
            else if (f & 0x30) SpritePool_AddHeldMissile(D_803c76ec + 0x350, o);
            else if (f & 0xc0) SpritePool_AddHeldMissile(D_803c76ec + 0x68c, o);
            else if (f & 0x100) SpritePool_AddHeldMissile(D_803c76ec + 0x10, o);
            else SpritePool_AddHeldMissile(D_803c76ec, o);
        }
    }
}
