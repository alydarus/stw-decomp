/* FUN_80045c2c @ 80045c2c  EXACT GC/2.7 -O4,s -str pool (no -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued restore step (no permuter locals). Restores a unit from a
   snapshot: the block at +0x44 (fn_80055720), the stats block at +0xd0 (fn_80058ecc), the halfword at
   +0x31a, the value handed to fn_801eda98, then the stock: it gives up as much as the player holds (capped
   by its own) and gains the snapshot's amount, capped at 30. Then the block at +0x66 (fn_80056a10), the
   mode (0x3c -> fn_80056118, else fn_80056090), `steps` advances (each one first checked with
   fn_800570d0, else fn_8006cfc0 on +0x614), `drops` calls of fn_800570d8 and, when the snapshot was
   mounted, sets bit 0x02 of +0x234, copies +0x540 to +0x554 and, with a mount, clears bit 0x80 of the
   stats flags and sets the mount's byte at +0xc0.
   - Both halfword arguments are sign-extended late from words (extsh at 80045c68 and 80045c88), so
     the parameters are s16: fn_801eda98's second one and the wanted amount of take(), whose compare with
     the u32 stock stays unsigned (cmplw at 80045c8c).
   80058f64 writes byte +0x214 of the +0xd0 subobject. 80056a10 copies six bytes from snapshot+0x66. Xbox 0xa7e0e calls the mode-0x3c path without a stack argument. */
/* Field names: health_hp, power (character_generated.h); order_default (80044474); cell (80044474, 80049390: cell of
   the 40 x 40 grid); score (800585ec). */
typedef unsigned char u8;
typedef short s16;
typedef unsigned int u32;
typedef struct { u8 f80 : 1, f40 : 1, f20 : 1, f10 : 1, f08 : 1, f04 : 1, f02 : 1, f01 : 1; } Bits;
typedef struct {
    Bits flags;
    char p1[0x2c - 1];
    u32 stock;
    char p30[0xd0 - 0x30];
    char score[0x215];
    char p2e5[3];
    u8 steps, drops;
} Stats;
typedef struct { char p0[0xc0]; u8 locked; } Mount;
typedef struct {
    char p0[0xbc];
    Stats *stats;
    void *power;
    char pc4[0x234 - 0xc4];
    Bits f234;
    char p235[0x31a - 0x235];
    s16 health_hp;
    char p31c[0x540 - 0x31c];
    int x540;
    char p544[0x54c - 0x544];
    Mount *mount;
    char p550[4];
    int order_default;
    char p558[0x614 - 0x558];
    void *cell;
} Unit;
typedef struct {
    int x0;
    int x4;
    u32 gain;
    char xc[0x44 - 0xc];
    float x44[6];
    int mode;
    u32 steps;
    u8 drops;
    u8 mounted;
    u8 x66[6];
} Snapshot;

extern Unit *sda_m7708;
extern void fn_80055720(Unit *u, const float *p);
extern void fn_80058ecc(void *d, const void *p);
extern void fn_801eda98(void *d, s16 v);
extern void fn_80056a10(Stats *st, const void *p);
extern void fn_80056118(Unit *u);
extern void fn_80056090(Unit *u, int mode);
extern u8 fn_800570d0(Stats *st);
extern void fn_8006cfc0(void *p);
extern void fn_800570b0(Stats *st);
extern void fn_800570d8(Stats *st);

static inline u32 take(s16 want, u32 have)
{
    return want > have ? have : want;
}

void FUN_80045c2c(Unit *u, const Snapshot *s)
{
    u32 i;
    u32 n;
    u8 k;
    fn_80055720(u, s->x44);
    fn_80058ecc(u->stats->score, s->xc);
    u->health_hp = s->x0;
    fn_801eda98(u->power, s->x4);
    u->stats->stock -= take(sda_m7708->stats->stock, u->stats->stock);
    {
        Stats *st = u->stats;
        st->stock += s->gain;
        if (st->stock > 30) {
            st->stock = 30;
        }
    }
    fn_80056a10(u->stats, s->x66);
    if (s->mode == 0x3c) {
        fn_80056118(u);
    } else {
        fn_80056090(u, s->mode);
    }
    n = s->steps;
    for (i = 0; i < n; i++) {
        if (!fn_800570d0(u->stats)) {
            fn_8006cfc0(u->cell);
        }
        fn_800570b0(u->stats);
    }
    for (k = s->drops; k != 0; k--) {
        fn_800570d8(u->stats);
    }
    if (s->mounted) {
        u->f234.f02 = 1;
        u->order_default = u->x540;
        if (u->mount) {
            u->stats->flags.f80 = 0;
            u->mount->locked = 1;
        }
    }
}
