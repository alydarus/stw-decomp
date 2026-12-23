/* 80133f44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80133f44; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801340a8 saves the type 2 payload at +0x3c (checked by 80133144).
 * GC 801265e4 validates the uid at Navigator +0x84 against +0x80. GC
 * 8012b608 restores its state at +0xa4. Message layout follows MsgSlot
 * and CombatManager in w6_types.h. GC 801341dc..801341fc reports a full
 * ring (802fb328 + 0x172) then writes through a null slot, as in 80133d48. */
#include "match/ctx.h"

typedef struct {
    struct Character *sender;
    int arg;
    u8 is_free;
    u8 flag;
    char pa[2];
    int type;
    int listeners;
} MsgSlot;

typedef struct {
    MsgSlot slot[10];
    u32 posted;
    int pump_mask;
    int pump_bit;
    s8 cursor;
    u8 live;
    s8 write;
} MsgRing;

/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fb328
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern void fn_8007bad8(const char *, ...);
extern s32 debug_flush_stub(void);

typedef struct {
    char p0[8];
    MsgRing ring;
} CombatManager;

typedef struct Character {
    char p0[0x352];
    u8 : 4, b08 : 1;
} Character;

typedef struct {
    char pad[0x24];
    Character *owner;
    CombatManager *manager;
    Character *target;
    char pad30[0x80 - 0x30];
    Character *handle_ptr;
    u32 handle_uid;
    char pad88[0xa4 - 0x88];
    int state;
} Navigator;

typedef struct {
    char p0[0x1c];
    int moduleId;
    char p20[8];
    CombatManager *manager;
    char p2c[4];
    Navigator *navigator;
    char p34[8];
    Character *target;
} Module;

static inline int has(MsgRing *q, int f) { f = q->pump_mask & f; return f; }
static inline int Cur(MsgRing *q) { return has(q, q->slot[q->cursor].type); }

static inline MsgSlot *Find(MsgRing *q) {
    u8 again;
    do {
        again = 0;
        while (q->slot[q->cursor].is_free) {
            if (++q->cursor == 10) q->cursor = 0;
            if (q->cursor == q->write) return 0;
        }
        {
            MsgSlot *e = &q->slot[q->cursor];
            if (e->listeners & q->pump_bit) {
                again = 1;
                e->is_free = 1;
                e->type = 1;
                e->flag = 0;
                q->live--;
            } else {
                e->listeners |= q->pump_bit;
                if (!Cur(q)) {
                    again = 1;
                    if (++q->cursor == 10) q->cursor = 0;
                    if (q->cursor == q->write) return 0;
                }
            }
        }
    } while (again);
    return &q->slot[q->cursor];
}

static inline MsgSlot *First(MsgRing *q, int m) {
    q->cursor = q->write;
    q->pump_bit = m;
    return Find(q);
}

static inline MsgSlot *Next(MsgRing *q) {
    if (++q->cursor == 10) q->cursor = 0;
    if (q->cursor == q->write) return 0;
    return Find(q);
}

void fn_80133f44(Module *module) {
    MsgSlot *ev;
    for (ev = First(&module->manager->ring, 1 << module->moduleId);
         ev != 0; ev = Next(&module->manager->ring)) {
        switch (ev->type) {
        case 2:
            module->target = ev->sender;
            if (module->target) {
                Navigator *nav = module->navigator;
                if (nav->target && nav->state != 8) {
                    MsgRing *ring;
                    MsgSlot *slot;
                    s8 at, first;
                    int k;
                    ring = &nav->manager->ring;

                    if (ring->posted & 0x800000) {
                        for (k = 0; k < 10; k++) {
                            MsgSlot *old = &ring->slot[k];
                            if (!old->is_free && old->type == 0x800000) {
                                old->is_free = 1;
                                old->type = 1;
                                old->flag = 0;
                                ring->live--;
                                break;
                            }
                        }
                    }
                    ring->posted |= 0x800000;
                    at = ring->write;
                    first = at;
                    do {
                        slot = &ring->slot[at];
                        if (slot->is_free) {
                            slot->is_free = 0;
                            slot->flag = 0;
                            slot->listeners = 0;
                            slot->type = 0x800000;
                            ring->live++;
                            ring->write = at + 1;
                            if (ring->write == 10) ring->write = 0;
                            goto found;
                        }
                        at++;
                        if (at == 10) at = 0;
                    } while (at != first);
                    fn_8007bad8("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
                    debug_flush_stub();
                    slot = NULL;
                found:
                    slot->sender = nav->target;
                    slot->arg = 2;
                    slot->flag = 1;
                }
                nav->state = 8;
                nav->handle_ptr = 0;
                nav->owner->b08 = 1;
            }
        }
    }
}
