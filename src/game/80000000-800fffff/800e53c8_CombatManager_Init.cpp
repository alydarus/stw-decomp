/* 800e53c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatManager_Init; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* CombatManager in w6_types.h and Character in character_generated.h name the owner, class, ring and module fields. GC 800e55f4 uses the pool at +0x620. */
//CPP
#include "match/ctx.h"

/* Character::pool is a bump allocator: 0x81c bytes followed by the number of bytes in use (0xe3c = 0x620 + 0x81c); the limit
   check compares with 0x81c (0x800e5428). */
typedef unsigned char u8; typedef signed char s8;
struct Module { virtual ~Module(); };
extern "C" void Debug_Printf(const char *, ...);
/* texts of the shared header; they open the strings of this unit at 0x802f9958 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
struct Arena {
    char data[0x81c];
    int used;
    void *alloc(int size) {
        int at = used;
        used = at + size;
        if (used >= (int)sizeof(data)) {
            Debug_Printf("Fatal Error - out of character memory pool data: this character type needs at least %d\n", used);
            return 0;
        }
        return data + at;
    }
};
struct Character {
    char p0[0xc4];
    int char_type;
    char pc8[0x620 - 0xc8];
    Arena pool;
    Arena *arena() { return &pool; }
};
struct S { u8 x0, x1, x2; char p3; int x4; char p8[0x14 - 8]; };
struct STab { S s[10]; S &at(int i) { return s[i]; } };
struct CombatManager {
    char p0[0x10];
    STab x10;
    char pd8[0xdc - 0xd8];
    u8 ring_cursor, ring_live, ring_write;
    char pdf[0xfc - 0xdf];
    Character *owner; int char_class; Module *navigator; Module *steering;
    void reset() {
        ring_cursor = 0;
        ring_live = 0;
        ring_write = 0;
        for (s8 i = 0; i < 10; i++) {
            S &s = x10.at(i);
            s.x4 = 1;
            s.x0 = 1;
            s.x1 = 0;
            s.x2 = 0;
        }
    }
};
extern "C" {
Module *TargetModule_ctor(void *, CombatManager *, Character *);
Module *fn_80134670(void *, CombatManager *, Character *, Module *);
void CombatManager_DeleteModules(CombatManager *);
void Build__13CombatManagerFv(CombatManager *);
void CombatManager_Init(CombatManager *o, Character *e);
}
void CombatManager_Init(CombatManager *o, Character *e) {
    void *p;
    o->owner = e;
    o->char_class = o->owner->char_type;
    if (o->navigator) delete o->navigator;
    p = e->arena()->alloc(0xd0);
    if (p) p = TargetModule_ctor(p, o, o->owner);
    o->navigator = (Module *)p;
    if (o->steering) delete o->steering;
    p = e->arena()->alloc(0xc0);
    if (p) p = fn_80134670(p, o, o->owner, o->navigator);
    o->steering = (Module *)p;
    CombatManager_DeleteModules(o);
    Build__13CombatManagerFv(o);
    o->reset();
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Arena, AT(Arena, data, Shared_ModulePool, data) && AT(Arena, used, Shared_ModulePool, used) && sizeof(Arena) == sizeof(Shared_ModulePool));
SAME_LAYOUT(Character, AT(Character, char_type, Shared_Character, char_type) && AT(Character, pool, Shared_Character, pool));
SAME_LAYOUT(CombatManager, AT(CombatManager, ring_cursor, Shared_CombatManager, ring.cursor) && AT(CombatManager, ring_live, Shared_CombatManager, ring.live) && AT(CombatManager, ring_write, Shared_CombatManager, ring.write) &&
    AT(CombatManager, owner, Shared_CombatManager, owner) && AT(CombatManager, char_class, Shared_CombatManager, char_class) && AT(CombatManager, navigator, Shared_CombatManager, navigator) &&
    AT(CombatManager, steering, Shared_CombatManager, steering));
