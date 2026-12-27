/* 800d32cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuChoice_Left */
/* Menu line with a choice: selected steps through count texts. 80077eb8 draws a text and returns the handle that 800765fc gives back. */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
struct T { u32 a; int b; };
struct G { char p[ENTITY_MANAGER_AT(0x3ee0)]; int x3ee0; };
struct H { char p[0xc]; void *xc; };
struct O { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual u32 v8();
    float x4, x8, xc; char p10[0x24 - 0x10]; void **texts; int text_handle; u8 count; char p2d[3]; u8 *selected; };
extern "C" G D_8035b330;
extern "C" H D_80361bf8;
extern "C" void SoundSystem_Play2D(int);
extern "C" void TextManager_RemoveText(H *, int, int);
extern "C" int Font_PrintText(void *, void *, V4 *, T *, int *, int, int, float, float);
extern "C" void Left__10MenuChoiceFv(O *o);
void Left__10MenuChoiceFv(O *o) {
    int u;
    if (*o->selected != 0) {
        (*o->selected)--;
        SoundSystem_Play2D(0x5c);
    } else {
        SoundSystem_Play2D(0x5b);
        *o->selected = o->count - 1;
    }
    T t = { 0, 100 };
    V4 p;
    t.a = o->v8() >> 1;
    u = D_8035b330.x3ee0;
    TextManager_RemoveText(&D_80361bf8, o->text_handle, 0);
    p.x = o->x4;
    p.y = o->x8;
    p.z = o->xc;
    p.x = p.x + (float)(o->v8() >> 1);
    o->text_handle = Font_PrintText(D_80361bf8.xc, o->texts[*o->selected], &p, &t, &u, 0, 2, 16.0f, 0.0f);
}
