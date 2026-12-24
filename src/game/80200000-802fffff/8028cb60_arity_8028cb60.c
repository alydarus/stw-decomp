/* arity_8028cb60 @ 8028cb60  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim27:1) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80360434[];
extern char D_8038D3C8[];
extern f32 sda13_m6070;
void Objectives_Add(int, int);
void Objectives_Remove(int, int);
void Stop__15Entity_8033FC90Fv(int);
/* field names are address names */
struct Obj { char pad0[0x30]; u8 v30; u8 v31; char pad32[3]; u8 v35; };
int fn_80066434(struct Obj *);
void fn_80066840(struct Obj *);

void fn_8028cb60(struct Obj *obj)
{
    if ((u8)fn_80066434(obj) != 0) {
        Objectives_Add((int)D_8038D3C8, (int)obj);
        if (obj->v30 == 0) {
            if (obj->v35 != 0) {
                sda13_m6070 = *(f32 *)D_80360434;
                obj->v31 = 0;
                fn_80066840(obj);
            } else {
                obj->v31 = 9;
                fn_80066840(obj);
            }
        }
    } else {
        Stop__15Entity_8033FC90Fv((int)obj);
        Objectives_Remove((int)D_8038D3C8, (int)obj);
    }
}
