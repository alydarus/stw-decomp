/* EntityManager_Update @ 800670c0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The tick calls 8005c81c on 80358f58. Use the member symbol instead of the undefined fn_8005c81c.
   AI-generated. Scheduler tick: advances the clock by the frame time, drains the command ring (handlers[cmd]->
   run(arg), or re-queues the command while a tick is running and the game is not paused), runs think__16ActiveCharactersFv inside
   the in_tick window, then snapshots the task list into D_8035f280 and calls update() (vtable +0x120) on every
   active task.
   Evidence: ring slots are addressed as add base,i*4 with 0x48/0x1f88 in the displacement = the ring subscript
   (plain arrays: 6 words); each index is stored as i+1 and then as (i+1) % 2000 without a reload. The r13 guard byte -0x7564 that zeroes the word at -0x7568 is a function-local static;
   this function never reads it. Before: a machine-tuned draft with byte-offset casts and `i = ++i % 2000`.
   The indirect calls load +0x18 at 800671c4 and +0x120 at 8006728c. The 2000-word ring spans +0x48..+0x1f87 and the argument ring starts at +0x1f88. */
#include "include/shared/character.h"
typedef float f32;
typedef unsigned char u8;
typedef unsigned int u32;

struct CommandRing {
    u32 entries[2000];
    u32 &operator[](u32 index) { return entries[index]; }
};
struct StateBits { u8 x0 : 1, paused : 1, rest : 6; };
struct Handler {
    virtual void h0();
    virtual void h1();
    virtual void h2();
    virtual void h3();
    virtual void run(u32 arg);
};
/* ten unknown virtual slots per row; update() is slot 70 (+0x120 after the two-word vtable header) */
#define SLOT_ROW(q) \
    virtual void q##0(); virtual void q##1(); \
    virtual void q##2(); virtual void q##3(); \
    virtual void q##4(); virtual void q##5(); \
    virtual void q##6(); virtual void q##7(); \
    virtual void q##8(); virtual void q##9();
struct Task {
    SLOT_ROW(ra) SLOT_ROW(rb) SLOT_ROW(rc) SLOT_ROW(rd) SLOT_ROW(re) SLOT_ROW(rf) SLOT_ROW(rg)
    virtual void update();
    char p4[0x18 - 4];
    Task *next;
    u8 active;
};
struct Scheduler {
    char p0[9];
    u8 enabled;
    char pa[2];
    Handler **handlers;
    char p10[4];
    Task *tasks;
    char p18[0x40 - 0x18];
    f32 clock;
    int frames;
    CommandRing cmd;
    CommandRing arg;
    u32 head;
    u32 tail;
    u8 running, in_tick, accept, idle;
};
struct FrameTime { f32 x0, dt; char p8[8]; };

extern FrameTime D_80360434;
extern Character *sda_m7708;
extern char D_8038d3c8[], D_80358f58[], D_803d837c[];
extern Task *D_8035f280[];
extern "C" {
u8 GameState_IsOver(char *);
void think__16ActiveCharactersFv(char *);
void SceneLightingState_Update(char *);
void EntityManager_Update(Scheduler *o);
}

void EntityManager_Update(Scheduler *o)
{
    o->clock = o->clock + D_80360434.dt;
    o->frames++;
    o->running = 0;
    o->idle = 1;
    while (o->tail != o->head) {
        u32 c = o->cmd[o->tail];
        u32 v = o->arg[o->tail];
        if (c && !sda_m7708->flags233.b1 && !GameState_IsOver(D_8038d3c8) && o->accept && o->enabled) {
            if (o->running) {
                o->cmd[o->head] = c;
                o->arg[o->head] = v;
                u32 h = ++o->head;
                o->head = h % 2000;
            } else {
                o->handlers[c]->run(v);
            }
        }
        u32 t = ++o->tail;
        o->tail = t % 2000;
    }
    o->in_tick = 1;
    think__16ActiveCharactersFv(D_80358f58);
    o->in_tick = 0;
    static int spare = 0;
    u32 n = 0;
    for (Task *k = o->tasks; k; k = k->next)
        D_8035f280[n++] = k;
    for (u32 j = 0; j < n; j++) {
        Task *k = D_8035f280[j];
        if (k->active)
            k->update();
    }
    o->running = 1;
    o->idle = 0;
    SceneLightingState_Update(D_803d837c);
}
