/* Swarm_start_at @ 801ee68c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801ee918 increments steps at +0xe8 and hits at +0xec. GC 80073fb8 initialises three 0x750-byte channels.
   AI-generated. Clean rewrite of the catalogued source (whole body in a helper with a zero parameter used to
   steer the loop start). Squad setup: clears bit 0x08 of +0x23b on every unit of the global list D_80358f58
   (0xea0-byte entries, count at +0x10; the shared zero li/mr/mr comes from the loop being an inline), resets
   the squad header, fills the 8 slots from the resource pool at D_803d6c24 + 0x750, copies the direction field
   by field (lfs/stfs through one FPR: non-const source) and normalises it in place (My_sqrtf from
   include/game/inl_shared.h), then copies the supplied position into the next slot and clears the timer. The slot counter is
   declared before the pool pointer (r28/r27). Constants .sdata2 checked: 0.0f r2-0x48d8, 1.0f r2-0x48a8,
   0.5/3.0/0.0 doubles r2-0x4898/-0x4890/-0x4888.
   80201958 returns the pool index. 801ef674 stores its low byte. 801ef7b8 copies four position floats.
   ORIGINAL READS UNSET VALUES: caller 801b2d08 stores untouched f31 as dir.w; 801ee768..6c copies it without using it in the norm. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

typedef struct Bits { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; } Bits;
typedef struct Unit {
    char p0[0x23b];
    Bits f23b;
    char p23c[0xea0 - 0x23c];
} Unit;
typedef struct Units {
    char p0[8];
    Unit *list;
    char pc[4];
    u32 count;
} Units;
typedef struct Slot { char p0[0x1c]; } Slot;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct Squad {
    Slot slot[8];
    int leader;
    u8 used;
    char pe5[3];
    int steps;
    int hits;
    f32 timer;
    u8 active;
    char pf5[3];
    V4 dir;
} Squad;

extern Units D_80358f58;
typedef struct Channel {
    char p0[0x750];
} Channel;

extern Channel D_803d6c24[3];
void fn_80201748(Channel *pool);
int fn_8020192c(Channel *pool);
void SwarmSlot_init(Slot *s, int resource_index);
void SwarmSlot_set_position(Slot *s, const V4 *position);

static inline void unmark_units(void)
{
    u32 i;
    for (i = 0; i < D_80358f58.count; i++) D_80358f58.list[i].f23b.b08 = 0;
}

void Swarm_start_at(Squad *q, const V4 *position, int leader, V4 *dir)
{
    u8 j;
    Channel *pool;
    f32 s;
    unmark_units();
    q->active = 1;
    q->steps = 0;
    q->hits = 0;
    q->used = 0;
    q->leader = leader;
    pool = &D_803d6c24[1];
    fn_80201748(pool);
    for (j = 0; j < 8; j++) SwarmSlot_init(&q->slot[j], fn_8020192c(pool));
    q->dir.x = dir->x;
    q->dir.y = dir->y;
    q->dir.z = dir->z;
    q->dir.w = dir->w;
    s = 1.0f / My_sqrtf(q->dir.x * q->dir.x + q->dir.y * q->dir.y + q->dir.z * q->dir.z);
    q->dir.x *= s;
    q->dir.y *= s;
    q->dir.z *= s;
    SwarmSlot_set_position(&q->slot[q->used], position);
    q->used++;
    q->timer = 0.0f;
}
