/* 80178f40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80178f40 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x3c]; unsigned x3c; char p40[0x10]; unsigned x50; char p54[0xb0 - 0x54]; u8 bb0; char pb1[0x120 - 0xb1]; int x120[3]; } O;
extern float sda_m8000;
extern void FUN_80179114(O *);
extern void fn_801797d8(O *);
extern void Entity_set_enabled(O *, int);
static inline u8 any(O *o) {
    int i;
    for (i = 0; i < 3; i++) {
        
        if (*(int *)((char *)o->x120 + i * 4) != -1) return 1;
    }
    return 0;
}
void fn_80178f40(O *o) {
    o->x50++;
    if (!any(o)) FUN_80179114(o);
    if (o->bb0) {
        fn_801797d8(o);
    } else if (o->x3c) {
        if ((float)o->x50 > (float)o->x3c * sda_m8000) Entity_set_enabled(o, 0);
    }
}
