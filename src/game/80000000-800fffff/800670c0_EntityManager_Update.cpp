/* EntityManager_Update @ 800670c0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The tick calls 8005c81c on 80358f58. Use the member symbol instead of the undefined ActiveCharacters_think.
   AI-generated. EntityManager tick: advances the clock by the frame time, drains the ring of waiting triggers (entities[id]->
   Trigger(sender), or puts the trigger back while deferring is set), runs think__16ActiveCharactersFv inside
   the in_character_think window, then copies the update list into D_8035f280 and calls update() (vtable +0x120) on every
   active entity of it.
   in_character_think and updating_or_flushing: written here and by 80069bd4 / 8006b580, no load of either in the whole program.
   Evidence: ring slots are addressed as add base,i*4 with 0x48/0x1f88 in the displacement = the ring subscript
   (plain arrays: 6 words); each index is stored as i+1 and then as (i+1) % 2000 without a reload. The r13 guard byte -0x7564 that zeroes the word at -0x7568 is a function-local static;
   this function never reads it. Before: a machine-tuned draft with byte-offset casts and `i = ++i % 2000`.
   The indirect calls load +0x18 at 800671c4 and +0x120 at 8006728c. The 2000-word ring spans +0x48..+0x1f87 and the argument ring starts at +0x1f88. */
#include "include/shared/character.h"
#include "include/shared/limits.h"
typedef float f32;
typedef unsigned char u8;
typedef unsigned int u32;

struct TriggerRing {
    u32 entries[MAX_WAITING_TRIGGERS];
    u32 &operator[](u32 index) { return entries[index]; }
};
struct StateBits { u8 x0 : 1, paused : 1, rest : 6; };
struct TriggerReceiver {
    virtual void h0();
    virtual void h1();
    virtual void h2();
    virtual void h3();
    virtual void Trigger(u32 sender);
};
/* ten unknown virtual slots per row; update() is slot 70 (+0x120 after the two-word vtable header) */
#define SLOT_ROW(q) \
    virtual void q##0(); virtual void q##1(); \
    virtual void q##2(); virtual void q##3(); \
    virtual void q##4(); virtual void q##5(); \
    virtual void q##6(); virtual void q##7(); \
    virtual void q##8(); virtual void q##9();
struct ListedEntity {
    SLOT_ROW(ra) SLOT_ROW(rb) SLOT_ROW(rc) SLOT_ROW(rd) SLOT_ROW(re) SLOT_ROW(rf) SLOT_ROW(rg)
    virtual void update();
    char p4[0x18 - 4];
    ListedEntity *next;
    u8 active;
};
struct EntityManager {
    char p0[9];
    u8 enabled;
    char pa[2];
    TriggerReceiver **entities;
    char p10[4];
    ListedEntity *update_list;
    char p18[0x40 - 0x18];
    f32 clock;
    int frames;
    TriggerRing trigger_ids;
    TriggerRing trigger_senders;
    u32 trigger_head;
    u32 trigger_tail;
    u8 deferring, in_character_think, started, updating_or_flushing;
};
struct FrameTime { f32 x0, dt; char p8[8]; };

extern FrameTime D_80360434;
extern Character *sda_m7708;
extern char D_8038d3c8[], D_80358f58[], D_803d837c[];
ListedEntity *D_8035f280[MAX_UPDATED_ENTITIES];    /* the entities to update in this frame; nothing tests the limit. The next variable known stands 0x1068 bytes behind the start */
extern "C" {
u8 GameState_BlocksTriggers(char *);
void think__16ActiveCharactersFv(char *);
void SceneLightingState_Update(char *);
void EntityManager_Update(EntityManager *o);
}

void EntityManager_Update(EntityManager *o)
{
    o->clock = o->clock + D_80360434.dt;
    o->frames++;
    o->deferring = 0;
    o->updating_or_flushing = 1;
    while (o->trigger_tail != o->trigger_head) {
        u32 c = o->trigger_ids[o->trigger_tail];
        u32 v = o->trigger_senders[o->trigger_tail];
        if (c && !sda_m7708->flags233.b1 && !GameState_BlocksTriggers(D_8038d3c8) && o->started && o->enabled) {
            if (o->deferring) {
                o->trigger_ids[o->trigger_head] = c;
                o->trigger_senders[o->trigger_head] = v;
                u32 h = ++o->trigger_head;
                o->trigger_head = h % MAX_WAITING_TRIGGERS;
            } else {
                o->entities[c]->Trigger(v);
            }
        }
        u32 t = ++o->trigger_tail;
        o->trigger_tail = t % MAX_WAITING_TRIGGERS;
    }
    o->in_character_think = 1;
    think__16ActiveCharactersFv(D_80358f58);
    o->in_character_think = 0;
    static int spare = 0;
    u32 n = 0;
    for (ListedEntity *k = o->update_list; k; k = k->next)
        D_8035f280[n++] = k;
    for (u32 j = 0; j < n; j++) {
        ListedEntity *k = D_8035f280[j];
        if (k->active)
            k->update();
    }
    o->deferring = 1;
    o->updating_or_flushing = 0;
    SceneLightingState_Update(D_803d837c);
}
