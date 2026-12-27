/* EntityManager_start @ 80069bd4  EXACT GC/2.7 (135/135 words) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Starts the entity system (log string pool+0x8e0, "Starting entity system"): resets the deferred-message queue and
   the flags, calls slot +0xc and then slot +0x10 on every registered entity, and flushes the queued messages.
   Xbox twin 0x1340a0 with methods 0x132c50 (queue reset), 0x132c80 (flags), 0x133e50 (send), 0x133ef0 (flush) and
   0x133070 (queue push): all are methods of the manager itself (this = manager, offsets +0x48 / +0x1f88 / +0x3ec8).
   - Queue arrays: two 2000-entry arrays at +0x48 and +0x1f88 (index wrap % 2000, Xbox 0x133070). Typed as the
     project's fixed-array wrapper Arr<T,N>: each push store is add base,i*4 + stw off(rX) as in the DOL;
     native arrays give addi off + stwx (4 OP), and a separate queue struct hoists &args into a saved register.
   - Entities: root class of vtable 0x80314708. See the shared entity interface. This function calls +0xc, +0x10 and +0x18:
     +0x8 is null in the root (pure) and its override 800666a4 returns the word at +8; +0xc/+0x10/+0x14/+0x18 are
     empty root bodies 8002e550..8002e55c; +0x18 takes the message argument (call site; Xbox [vtbl+0x10], ret 4).
   - EntityManager_log is an empty logging stub taking (this, text). Direct calls use the reference exports.
   - Slot +0x18 of table 8032ca90 is 80176ee4: it dispatches through slot +8 of the supplied entity.
     The call at 80069d84 passes it in r4.
     The globals passed by address are opaque here: 800dc374 reads +0x7c and 8020599c writes +0xa0.
 * Name: logs "Starting entity system" (0x802ee50c). Unit: "entity_manager.cpp" (file name at 0x80316e10); D_8035b330 is its one EntityManager.
 * in_character_think: set by 800670c0 around its call of 8005c81c. pickup_health: 8006a8f0 adds the health of the kinds 1 to 3, 80046b34 reads it. */
/* Field names: flags233 (character_generated.h). */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/entity_iface_803145bc.h"
#include "include/shared/character.h"

namespace {
template <class T, int N> struct Arr {
    T m[N];
    T &operator[](u32 i) { return m[i]; }
};
}

struct S_804575a0;
struct S_803d837c;
struct S_8038d3c8;

struct EntityManager;
extern "C" {
extern char D_802edc2c[];
extern S_804575a0 D_804575a0;
extern S_803d837c D_803d837c;
extern S_8038d3c8 D_8038d3c8;
extern Character *D_80478578;
void EntityManager_log(EntityManager *m, const char *s);
void KillzoneLinks_clear(void);
void Reset__12RestartPointFv(S_804575a0 *p);
void SceneLightingState_Reset(S_803d837c *p);
u8 GameState_BlocksTriggers(S_8038d3c8 *p);
}

struct EntityManager {
    char p0[9];
    u8 enabled;
    char pa[2];
    EntityBase **entities;
    u32 count;
    char p14[0x48 - 0x14];
    Arr<u32, MAX_WAITING_TRIGGERS> ids;
    Arr<EntityInterface *, MAX_WAITING_TRIGGERS> args;
    u32 head;
    u32 tail;
    u8 deferring;
    u8 in_character_think;
    u8 started;
    u8 updating_or_flushing;
    u32 destructable_count;
    char p3ed8[0x3ee8 - 0x3ed8];
    u16 pickup_health;

    void reset_queue() {
        head = 0;
        tail = 0;
    }
    void defer() {
        deferring = 1;
        updating_or_flushing = 0;
    }
    void push(u32 id, EntityInterface *arg) {
        ids[head] = id;
        args[head] = arg;
        u32 n = ++head;
        head = n % MAX_WAITING_TRIGGERS;
    }
    void send(u32 id, EntityInterface *arg) {
        if (id == 0) return;
        if (D_80478578->flags233.b1 || GameState_BlocksTriggers(&D_8038d3c8)) return;
        if (!started) return;
        if (!enabled) return;
        if (deferring) {
            push(id, arg);
        } else {
            entities[id]->Trigger(arg);
        }
    }
    void flush() {
        deferring = 0;
        updating_or_flushing = 1;
        while (tail != head) {
            send(ids[tail], args[tail]);
            u32 n = ++tail;
            tail = n % MAX_WAITING_TRIGGERS;
        }
    }
};

extern "C" void EntityManager_start(EntityManager *m) {
    EntityManager_log(m, &D_802edc2c[0x8e0]);    /* "Starting entity system\n" */
    m->started = 1;
    KillzoneLinks_clear();
    m->reset_queue();
    m->defer();
    m->in_character_think = 0;
    m->updating_or_flushing = 1;
    m->destructable_count = 0;
    m->pickup_health = 0;
    Reset__12RestartPointFv(&D_804575a0);
    for (u32 i = 0; i < m->count; i++) {
        if (m->entities[i]) {
            m->entities[i]->vm3();
        }
    }
    for (u32 i = 0; i < m->count; i++) {
        if (m->entities[i]) {
            m->entities[i]->Start();
        }
    }
    SceneLightingState_Reset(&D_803d837c);
    m->flush();
    m->defer();
}
