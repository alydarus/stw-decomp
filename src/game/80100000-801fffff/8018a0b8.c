/* 8018a0b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8018a0b8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef short s16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x233]; F8 f233; } E;
typedef struct { char p[0x500]; s16 x500, x502, x504; char p506[0x510 - 0x506]; u32 x510; char p514[4]; E *x518; char x51c[0x51c]; char xa38[4]; } O;
extern void fn_8018aeb4(char *, char *, float *);
extern void fn_80189cd4(O *);
void fn_8018a0b8(O *o) {
    if (o->x510 > 2) {
        u8 k = 5;
        int lim = (o->x510 - 1) * 4;
        float s;
        while (o->x502 > 0 && k) {
            k--;
            o->x500--;
            o->x502--;
            o->x504--;
            if (o->x500 < 0) o->x500 = 0x27;
            if (o->x504 < 0) o->x504 = 0;
        }
        s = 0.004000000189989805f * o->x504 + 0.004000000189989805f;
        while (o->x504 < lim) {
            fn_8018aeb4(o->x51c, (char *)o + o->x500 * 16, &s);
            fn_8018aeb4(o->xa38, (char *)o + o->x500 * 16 + 0x280, &s);
            s += 0.004000000189989805f;
            o->x500++;
            o->x502++;
            o->x504++;
            if ((u32)o->x500 >= 0x28) o->x500 = 0;
            if ((u32)o->x502 > 0x28) o->x502 = 0x28;
        }
        if (o->x518->f233.a5) fn_80189cd4(o);
    }
}
