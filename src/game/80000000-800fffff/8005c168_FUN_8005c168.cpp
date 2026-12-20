/* 8005c168 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005c168 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character;
struct Kind { char p0[0x50]; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(Character *); };
struct Character { char p0[0x239]; Bits x239; char p23a[0x3ca]; Character *x604; Character *x608; char p60c[0x894]; };
struct Pool { char p0[0x8]; Character *x8; char pc[0x9c]; Kind *xa8[255]; s16 x4a4; u16 x4a6; char p4a8[0x6]; u16 x4ae; char p4b0[0x8]; Character *x4b8; Character *x4bc; int x4c0; };
extern "C" char D_803c8678[];
extern "C" void fn_800456fc(Character *);
extern "C" void fn_801bd950(void *, Character *);
extern "C" void fn_8005c168(Pool *o, Character *c, int kind, u8 release) {
    fn_800456fc(c);
    fn_801bd950(D_803c8678, c);
    if (!c->x239.b5) o->x4ae--;
    o->xa8[kind]->v17(c);
    if (release && (u32)(c - o->x8) >= o->x4a6) {
        if (!o->x4b8) {
            o->x4bc = c;
            o->x4b8 = c;
            c->x608 = 0;
            c->x604 = 0;
        } else {
            o->x4bc->x608 = c;
            c->x604 = o->x4bc;
            c->x608 = 0;
            o->x4bc = c;
        }
        o->x4c0++;
    }
}
