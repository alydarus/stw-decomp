/* 801d0c48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d0c48 */
#include "match/ctx.h"
/* a destructor written out in C: the member objects at +0x70, +0x5c and +0x44 are destroyed (each with the
   this != 0 checks of an inlined destructor), then the base class tables are put back in turn, and the
   object is freed (fn_80268d78) when the flag is positive */
typedef struct Handle801d0c48 {
    int x0;
    int x4;
} Handle801d0c48;
typedef struct List801d0c48 {
    int x0;
    int x4;
} List801d0c48;
typedef struct Slot801d0c48 {
    List801d0c48 list;
    Handle801d0c48 handle;
    int x10;
} Slot801d0c48;
typedef struct Obj801d0c48 {
    void *vtbl;
    int x4;
    int x8;
    int xc;
    char x10[0x44 - 0x10];
    List801d0c48 x44;
    char x4c[0x5c - 0x4c];
    Slot801d0c48 x5c;
    Slot801d0c48 x70;
} Obj801d0c48;
extern char D_80316CF0[];
extern char D_8031B858[];
extern char D_803301E8[];
extern char D_80330458[];
void fn_80049c74(List801d0c48 *);
void fn_8006b834(Handle801d0c48 *);
void fn_80268d78(Obj801d0c48 *);
static inline void Slot_dtor(Slot801d0c48 *slot) {
    if (slot != 0) {
        if (&slot->handle != 0) {
            fn_8006b834(&slot->handle);
        }
        if (&slot->list != 0) {
            fn_80049c74(&slot->list);
        }
    }
}
Obj801d0c48 *fn_801d0c48(Obj801d0c48 *obj, s16 flags) {
    if (obj != 0) {
        obj->vtbl = D_80330458;
        Slot_dtor(&obj->x70);
        Slot_dtor(&obj->x5c);
        if (&obj->x44 != 0) {
            if (&obj->x44 != 0) {
                fn_80049c74(&obj->x44);
            }
        }
        if (obj != 0) {
            obj->vtbl = D_803301E8;
            if (obj != 0) {
                obj->vtbl = D_8031B858;
                if (obj != 0) {
                    obj->vtbl = D_80316CF0;
                    obj->x8 = 0;
                    obj->xc = 0;
                }
            }
        }
        if (flags > 0) {
            fn_80268d78(obj);
        }
    }
    return obj;
}
