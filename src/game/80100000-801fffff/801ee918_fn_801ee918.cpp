/* fn_801ee918 @ 801ee918  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised with GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801ee68c sets leader, timer and active. GC 801ef694 saves target and uid. GC 801ee32c reads Clock.step. GC 80073fb8 builds three channels. */
/* GC 801ef84c forwards the owner to 80053b24 (load +0xbc); 801ef6ac/b4 stores the target and reads its ID; 801eeaf0 takes the low byte of the index. */
/* 801eeb10 reads owner+0x580; 801ef3cc/d4/e0 reads xyz; 801eea1c/88 passes two pointers to 801ef5e0, whose attached branch stores unset f3 at 801ef640. */
/* Ring of eight targets (0x1c bytes each, same type as FUN_801ef86c). Every frame: timer -= frame time (clock
 * object 80360434, the 0x14-byte global built in __sinit 80073034), update all eight targets; when the timer runs
 * out (<= 0) it is reset to 0.04, the current slot is released (fn_801ef7fc), the previous slot's handle is validated (dead:
 * attach flag cleared) and a new entity is searched from it (fn_801eeb10) or from its position (fn_801ef5e0 +
 * fn_801ef2d4); a hit is attached to the current slot (fn_801ef694, flag cleared, hit count++), a miss calls
 * fn_801eebd0. Then the current position is reported (8015a14c with 0x41), the step count goes up and, past 100
 * steps or 50 hits, the one-shot flag +0xf4 triggers fn_8020182c once. The slot index advances (wraps 7 -> 0).
 * Xbox pair 0x102650: same sequence; there the slot helpers (GC fn_801ef7fc, FUN_801ef5a8, lfail_801ef5c0) are inline.
 * Callee names are the catalogue's, except 801ef7fc and 8020182c (catalogue names "a"/"act" are shared). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct V3 { float x, y, z; };
struct V4 : V3 { float w; };

struct Ent {
    char x0[6];
    u16 uid;
    char x8[0x584 - 8];
};

struct Me;

struct Tgt {
    V4 pos;
    Ent *target;
    u32 uid;
    u8 resource_index;
    u8 attached : 1;
    u8 b1 : 1;
    u8 b2 : 6;
    Ent *get()
    {
        if (target && uid != target->uid)
            target = 0;
        return target;
    }
};

struct Swarm {
    Tgt t[8];
    Me *leader;
    u8 current;
    u32 steps;
    u32 hits;
    float timer;
    u8 active;
    char xf5[0x108 - 0xf5];
    u8 b108 : 1;
    u8 b108_1 : 7;
};

struct Clock { float x0, step; u8 x8; float xc, x10; };
extern Clock D_80360434;
typedef struct Channel {
    char p0[0x750];
} Channel;

extern Channel D_803d6c24[3];

extern "C" {
void FUN_801ef86c(Tgt *t);
void fn_801ef7fc(Tgt *t, Me *me);
u8 FUN_801ef5a8(Swarm *o, u8 i);
int lfail_801ef5c0(Swarm *o, u8 i);
Ent *fn_801eeb10(Swarm *o, Ent *p, Me *me);
void fn_801ef5e0(Tgt *t, V4 *out);
Ent *fn_801ef2d4(Swarm *o, V3 *pos, Me *me);
void fn_801ef694(Tgt *t, Ent *e, Me *me);
void fn_801eebd0(Swarm *o);
void fn_8015a14c(int a, V3 *p, int c);
void fn_8020182c(Channel *channel);
void FUN_801ef498(Swarm *o);
}

extern "C" void fn_801ee918(Swarm *o)
{
    o->timer -= D_80360434.step;
    for (u8 i = 0; i < 8; i++)
        FUN_801ef86c(&o->t[i]);
    if (o->timer <= 0.0f) {
        o->timer = 0.04f;
        fn_801ef7fc(&o->t[o->current], o->leader);
        u8 prev = FUN_801ef5a8(o, o->current);
        if (!o->t[prev].get())
            o->t[prev].attached = 0;
        Ent *r;
        if (o->t[prev].target) {
            r = fn_801eeb10(o, o->t[prev].target, o->leader);
        } else {
            V4 p;
            fn_801ef5e0(&o->t[prev], &p);
            r = fn_801ef2d4(o, &p, o->leader);
        }
        if (r) {
            fn_801ef694(&o->t[o->current], r, o->leader);
            o->b108 = 0;
            o->hits++;
        } else {
            fn_801eebd0(o);
        }
        V4 p2;
        fn_801ef5e0(&o->t[o->current], &p2);
        fn_8015a14c(0x41, &p2, 0);
        o->steps++;
        if ((o->steps > 100 || o->hits > 50) && o->active) {
            fn_8020182c(&D_803d6c24[1]);
            o->active = 0;
        }
        o->current = lfail_801ef5c0(o, o->current);
    }
    FUN_801ef498(o);
}
