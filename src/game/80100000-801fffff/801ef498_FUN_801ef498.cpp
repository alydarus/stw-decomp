/* FUN_801ef498 @ 801ef498  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised with GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801ee918 advances the current slot at +0xe4. GC 801ee68c passes the resource index to 801ef66c for +0x18. */
/* 801ef5d0..d8 returns zero or a zero-extended byte; 801eeaf0 stores that byte directly. */
/* GC 801ef50c/18 passes just the two pointers as Xbox 102527/33; 80203544/64 reads w of both V4s. 801ef640 stores unset f3 on the attached path; Xbox 10255f forwards both vector addresses. */
/* Draws the links of the eight-target ring of fn_801ee918: starting at the current slot, for seven steps, when a
 * slot and the next one both have flag bit 1 their positions (fn_801ef5e0) are compared and, if they differ, the
 * link is drawn (fn80201988) on the effect object at D_803d6c24 + 0x750; if either flag is clear the slot's link (index +0x18) is
 * hidden (CL_802019c8). Xbox pair 0x1024d0 (called at the end of 0x102650): same tests, V4 operator!= (0x1ad480)
 * and the two calls on the global object 0x2ff670. The counter and the slot share the for initialiser (register
 * order r27/r28 of the DOL); the effect object address is written at each use and hoisted by the compiler. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct V3 { float x, y, z; };
struct V4 {
    float x, y, z, w;
    bool operator==(const V4 &r) const { return x == r.x && y == r.y && z == r.z; }
    bool operator!=(const V4 &r) const { return !(*this == r); }
};

struct Ent {
    char x0[6];
    u16 x6;
};

struct Me;

struct Tgt {
    V4 pos;
    Ent *x10;
    u32 x14;
    u8 resource_index;
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 6;

};

struct Swarm {
    Tgt t[8];
    Me *xe0;
    u8 current;
    u32 xe8;
    u32 xec;
    float xf0;
    u8 xf4;
    char xf5[0x108 - 0xf5];
    u8 b108 : 1;
    u8 b108_1 : 7;
};

/* GC 80073fb8 sets up the three channels, each 0x750 bytes. */
struct Channel { char p0[0x750]; };
extern Channel D_803d6c24[3];

extern "C" {
u8 lfail_801ef5c0(Swarm *o, u8 i);
void fn_801ef5e0(Tgt *t, V4 *out);
void fn80201988(Channel *p, u8 idx, V4 *a, V4 *b);
void CL_802019c8(Channel *p, u8 idx);
}

extern "C" void FUN_801ef498(Swarm *o)
{
    u8 i, cur;
    for (i = 0, cur = o->current; i < 7; i++) {
        u8 next = lfail_801ef5c0(o, cur);
        if (o->t[cur].b1 && o->t[next].b1) {
            V4 a, b;
            fn_801ef5e0(&o->t[cur], &a);
            fn_801ef5e0(&o->t[next], &b);
            if (a != b)
                fn80201988(&D_803d6c24[1], o->t[cur].resource_index, &a, &b);
        } else {
            CL_802019c8(&D_803d6c24[1], o->t[cur].resource_index);
        }
        cur = next;
    }
}
