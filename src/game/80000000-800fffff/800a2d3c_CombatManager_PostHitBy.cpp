/* 800a2d3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatManager_PostHitBy; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a2dc8..2dec passes a handle to 8006a218 (index scaled at 8006a224) and calls slot +0xb0 without checking the result. GC 800a2e1c..2e30 uses unchecked alliance bytes for the shift and index. */
/* GC 800a2f84 uses the same slot sender/arg and navigator target (handle at +0x98, checked by 80125ba4). w6_types.h gives ring, owner, char_class, navigator, uid and alliance_group. */
//CPP
#include "match/ctx.h"
#define RING17_STRUCTS
#include "match/FP/n17t/ring17.h"

/* GC 800a2f58..5c keeps the null slot store if 8007bb7c returns on a full ring. */
extern "C" int Debug_Printf(const char *, ...);
extern "C" void Debug_FlushPrint_stub(void);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f54d8
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
typedef struct Navigator { char p0[0x2c]; void *target; char p30[0x3c - 0x30]; u8 b3c_0 : 1, b3c_1 : 1, b3c_2 : 1, b3c_3 : 1, b3c_4 : 1, b3c_5 : 3; char p3d[0x98 - 0x3d]; u32 target_handle; } Navigator;
typedef struct Character { char p0[6]; u16 uid; char p8[0x232 - 8]; u8 alliance_group; } Character;

struct Slot {
    Character *sender;
    int arg;
    u8 isfree, flag;
    char pa[2];
    int type, listeners;
};

struct Ring {
    Slot slot[10];
    u32 pending;
    char pcc[9];
    u8 live;
    s8 write;
};

struct CombatManager {
    u8 active;
    char p1[7];
    Ring ring;
    char pad[0xfc - 8 - sizeof(Ring)];
    Character *owner;
    int char_class;
    Navigator *navigator;
};

#define V(n) virtual void v##n();
#define V10(n) V(n##0) V(n##1) V(n##2) V(n##3) V(n##4) V(n##5) V(n##6) V(n##7) V(n##8) V(n##9)
struct K { V10(0) V10(1) V10(2) V10(3) V(40) V(41) virtual void *get(); };
extern "C" char D_8035b330[];
extern "C" unsigned int D_8038ca98[];
extern "C" K *EntityManager_get_entity_mapped(char *, u32);
extern "C" void CombatManager_SetTarget(CombatManager *, int, int, int);
extern "C" void CombatManager_PostHitBy(CombatManager *o, Character *p) {
    Navigator *r;
    void *x;
    if (!o->active) {
        struct Ring *r_;
        s32 k_;
        r_ = &o->ring;
        RING_REL(4)
    }
    r = o->navigator;
    if (r->b3c_4) {
        if (r->target_handle) {
            K *k;
            k = EntityManager_get_entity_mapped(D_8035b330, r->target_handle);
            x = k->get();
        } else {
            x = 0;
        }
    } else {
        x = r->target;
    }
    if (!x && p && ((1 << p->alliance_group) & D_8038ca98[o->owner->alliance_group])) CombatManager_SetTarget(o, p->uid, 1, 0);
    {
        struct Ring *r_;
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        r_ = &o->ring;
        RING_POSTR(4, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
        s->sender = p;
        s->arg = 5;
        s->flag = 1;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, uid, Shared_Character, uid) && AT(Character, alliance_group, Shared_Character, alliance_group));
SAME_LAYOUT(Slot, AT(Slot, sender, Shared_MsgSlot, arg.sender) && AT(Slot, arg, Shared_MsgSlot, arg2.kind) && AT(Slot, isfree, Shared_MsgSlot, is_free) &&
    AT(Slot, flag, Shared_MsgSlot, flag) && AT(Slot, type, Shared_MsgSlot, type) && AT(Slot, listeners, Shared_MsgSlot, listeners) &&
    sizeof(Slot) == sizeof(Shared_MsgSlot));
SAME_LAYOUT(Ring, AT(Ring, slot, Shared_MsgRing, slot) && AT(Ring, pending, Shared_MsgRing, posted_types) && AT(Ring, live, Shared_MsgRing, live) &&
    AT(Ring, write, Shared_MsgRing, write) && sizeof(Ring) == sizeof(Shared_MsgRing));
SAME_LAYOUT(CombatManager, AT(CombatManager, active, Shared_CombatManager, active) && AT(CombatManager, ring, Shared_CombatManager, ring) && AT(CombatManager, owner, Shared_CombatManager, owner) &&
    AT(CombatManager, char_class, Shared_CombatManager, char_class) && AT(CombatManager, navigator, Shared_CombatManager, navigator));
