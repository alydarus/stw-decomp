/* arity_80131ab4 @ 80131ab4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim27:2) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* resets the state at +0x4c to 9 and its timer +0x50 to a random fraction times half the owner's byte +0x5f */
typedef struct Info80131ab4 {
    u8 x0[0x5f];
    u8 x5f;
    u8 x60[0x6f - 0x60];
    s8 x6f;
} Info80131ab4;
typedef struct Owner80131ab4 {
    u8 x0[0x310];
    Info80131ab4 *info;
} Owner80131ab4;
typedef struct Obj80131ab4 {
    u8 x0[0x2c];
    Owner80131ab4 *owner;
    u8 x30[0x44 - 0x30];
    int x44;
    u8 x48[4];
    int state;
    f32 timer;
    s16 x54;
    u8 bit7 : 1, bit6 : 1, bit5 : 1, x56_lo : 5;
    u8 x57;
    int x58;
} Obj80131ab4;
extern char sda13_m6630;
void fn_80131e6c(Obj80131ab4 *, int);
f32 fn_80206100(char *);
void fn_80131ab4(Obj80131ab4 *obj) {
    f32 random;
    obj->bit7 = 0;
    obj->x58 = 0;
    obj->state = 9;
    fn_80131e6c(obj, 0);
    obj->x54 = 0;
    random = fn_80206100(&sda13_m6630);
    obj->timer = random * (f32)(int)(obj->owner->info->x5f >> 1);
    if (obj->owner->info->x5f >= 100) {
        obj->bit5 = 0;
    }
    obj->x44 = 0;
    if (obj->owner->info->x6f > 1) {
        obj->bit6 = 1;
    } else {
        obj->bit6 = 0;
    }
}
