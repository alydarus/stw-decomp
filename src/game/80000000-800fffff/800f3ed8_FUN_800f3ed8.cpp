/* 800f3ed8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__6ScriptFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_800f43c4(void *);

/* eleven kinds of list; each has its own destructor function (0x801008bc .. 0x80101054, 0x800f7768) */
struct List_801008bc { int x0[5]; ~List_801008bc(); };
struct List_80100994 { int x0[5]; ~List_80100994(); };
struct List_80100a6c { int x0[5]; ~List_80100a6c(); };
struct List_80100b44 { int x0[5]; ~List_80100b44(); };
struct List_80100c1c { int x0[5]; ~List_80100c1c(); };
struct List_80100cf4 { int x0[5]; ~List_80100cf4(); };
struct List_80100dcc { int x0[5]; ~List_80100dcc(); };
struct List_80100ea4 { int x0[5]; ~List_80100ea4(); };
struct List_80100f7c { int x0[5]; ~List_80100f7c(); };
struct List_80101054 { int x0[5]; ~List_80101054(); };
struct ScriptLineList { int x0[5]; ~ScriptLineList(); };
/* the lists of a section, as in 800f335c */
struct Script {
    int x0[5];
    List_801008bc x14;
    List_80100994 x28;
    List_80100a6c x3c;
    List_80100b44 x50;
    List_80100c1c x64;
    List_80100cf4 x78;
    List_80100dcc x8c;
    List_80100ea4 xa0;
    List_80100f7c xb4;
    List_80101054 xc8;
    ScriptLineList xdc;
    ~Script();
    void operator delete(void *p) { fn_800f43c4(p); }
};
Script::~Script() {}
