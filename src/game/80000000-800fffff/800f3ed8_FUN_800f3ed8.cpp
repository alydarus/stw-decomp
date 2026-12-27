/* 800f3ed8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__6ScriptFv */
//CPP
#include "match/ctx.h"

/* eleven kinds of list; each has its own destructor function (0x801008bc .. 0x80101054, 0x800f7768) */
struct WidgetTable { int x0[5]; ~WidgetTable(); };
struct MenuItemsTable { int x0[5]; ~MenuItemsTable(); };
struct MenuActionsTable { int x0[5]; ~MenuActionsTable(); };
struct FakeBoolTable { int x0[5]; ~FakeBoolTable(); };
struct FakeIntTable { int x0[5]; ~FakeIntTable(); };
struct MenuPageTable { int x0[5]; ~MenuPageTable(); };
struct TexturePageTable { int x0[5]; ~TexturePageTable(); };
struct TextureTable { int x0[5]; ~TextureTable(); };
struct LabelTable { int x0[5]; ~LabelTable(); };
struct ActionTable { int x0[5]; ~ActionTable(); };
struct ScriptLineList { int x0[5]; ~ScriptLineList(); };
/* the lists of a section, as in 800f335c */
struct Script {
    int x0[5];
    WidgetTable x14;
    MenuItemsTable x28;
    MenuActionsTable x3c;
    FakeBoolTable x50;
    FakeIntTable x64;
    MenuPageTable x78;
    TexturePageTable x8c;
    TextureTable xa0;
    LabelTable xb4;
    ActionTable xc8;
    ScriptLineList xdc;
    ~Script();
};
Script::~Script() {}
