/* fn_8018df58 @ 8018df58  EXACT GC/2.7 - gama20000 (AI-generated (reviewed by GPT-6.2 Astra): Kimi (draft); Xbox vector recovery, class interface and slot evidence: Claude Opus 5.5)
   Xbox partner 0xb81d0. Its tail uses by-value vector methods: d = pos(+0x20) - (+0x70) through 0x1ad760
   (operator-), p = pos - v * k through 0x1ad7a0 (operator*(float)) and 0x1ad760, then 0x1ad550 (x*x + z*z) stored to
   +0x10 and compared from the same value (fst, no reload). The DOL stores f31 into p.w: the never-set w of the by-value
   temporary (unset read, as in the original).
   Grey-area calls (CONTRIBUTING "Rulings"):
   - fn_80071450 returns an entity whose slot +0x14c takes four arguments (the Character, 0, 0, &p): of the DOL classes
     only the family of vtable 0x8033aa88 (entity base 0x80316cf0 -> 0x8031b858 -> 0x8033aa88; Xbox 0x29eb28, whose six
     overrides of that slot end in ret 0x10) has such a slot. Class_v80316cf0 / Class_v8033aa88 are read from those DOL
     vtables up to +0x14c; each slot carries the body the DOL installs (pure slots are 0), argument counts from the Xbox
     bodies (thiscall ret N), return kinds from both builds. Argument types come from the overrides that read them
     (address at each slot; +0x144 returns the squared distance in f1 at 8022a4a4, +0x14c's override 802294cc tests
     its 2nd/3rd arguments with clrlwi.). Where no body reads the word it is int, the shape of the published
     handlers +0x2c..+0x78 (data/signatures_800.csv: (int a0, int a1)) that share the Xbox default body 0x144b70.
   - +0x130 returns u8: the Xbox override 0x142820 and the seven GC call sites through +0x130 in this family
     (8006e91c, 8006e9f8, 8006ed1c, 8006ef84, 80229504, 8022ac38, 8022f4e8) test only the low byte.
   - fn_80264810 takes the address of the pointer at Q+0 and returns s32 (published signature); 8018e0e4 tests its low byte.
   Fields are named by offset; t0/t1 are the inline tests of the handle at +0x20. 
   Review evidence: 8018e264 stores f31 at sp+0x14 with no definition in this routine. Caller 8018f0a0 names fn_8018df58. */
#include "match/ctx.h"

struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    f32 magXZ2() const { return x * x + z * z; }
};
struct Q { char *x0; char p4[0x74]; void *x78; char p7c[6]; u16 x82; u32 x84; };
struct P { Q *x0; f32 x4, x8; };
struct H { u32 x0; void *x4; B8 f8; char p9[3]; P *xc; };
struct E;
struct Class_v80316cf0 {
    virtual int vf008();                            /* +008 800666a4: returns the word at +8 */
    virtual void vf00c();                           /* +00c 8002e550: empty; Xbox ret */
    virtual void vf010();                           /* +010 8002e554: empty; Xbox ret */
    virtual void vf014();                           /* +014 8002e558: empty; Xbox ret */
    virtual void vf018(Class_v80316cf0 *);          /* +018 8002e55c: Xbox ret 4; overrides call slots +0x08 / +0xb0 of the argument */
    virtual void vf01c();                           /* +01c 8002e560: empty; Xbox ret */
    virtual void vf020();                           /* +020 8002e564: empty; Xbox ret */
    virtual void vf024(int);                        /* +024 8002e568: Xbox ret 4; the group override 801750e4 (int arg1) forwards the word to this slot of its members */
    virtual void vf028(int);                        /* +028 8002e56c: Xbox ret 4; the group override 80175164 (int arg1) forwards the word to this slot of its members */
    virtual void vf02c(int);                        /* +02c 8002e570: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf030(int);                        /* +030 8002e5a0: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf034(int);                        /* +034 8002e5d0: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf038(int);                        /* +038 8002e600: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf03c(int);                        /* +03c 8002e630: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf040(int);                        /* +040 8002e660: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf044(int);                        /* +044 8002e690: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf048(int);                        /* +048 8002e6c0: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf04c(int);                        /* +04c 8002e6f0: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf050(int);                        /* +050 8002e720: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf054(int);                        /* +054 8002e750: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf058(int);                        /* +058 8002e780: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf05c(int);                        /* +05c 8002e7b0: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf060(int);                        /* +060 8002e7e0: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf064(int);                        /* +064 8002e810: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf068(int);                        /* +068 8002e840: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf06c(int);                        /* +06c 8002e870: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf070(int);                        /* +070 8002e8a0: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf074(int);                        /* +074 8002e8d0: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual void vf078(int);                        /* +078 8002e900: Xbox ret 4; base passes the word on to FUN_80066a28 */
    virtual ~Class_v80316cf0();                     /* +07c 8003ae8c: destructor (deleting flag in r4) */
    virtual Class_v80316cf0 *vf080(int);            /* +080 8002e45c: returns this; Xbox mov eax,ecx / ret 4 */
    virtual Class_v80316cf0 *vf084();               /* +084 8002e458: returns this; Xbox mov eax,ecx / ret */
    virtual void vf088();                           /* +088 8002e460: empty; Xbox ret */
    virtual u8 *vf08c(u8 *);                        /* +08c 8002e464: returns its argument; overrides read bytes from it and return it advanced */
    virtual u8 *vf090(u8 *, int *);                 /* +090 8002e46c: returns its first argument; overrides store bytes there and decrement *second */
    virtual void vf094();                           /* +094 80066a48: empty; Xbox ret */
    virtual V4 *vf098();                            /* +098 80012ac0: returns 0; the Character override returns this + 0x14 */
    virtual V4 *vf09c();                            /* +09c 8002a54c: returns vf098() */
    virtual V4 *vf0a0();                            /* +0a0 8002e474: returns vf098() (Xbox tail jump to the same slot) */
    virtual int vf0a4();                            /* +0a4 8002e4a0: returns 0; Xbox xor eax */
    virtual f32 vf0a8();                            /* +0a8 8002e4a8: returns a float constant (lfs f1 / Xbox fld) */
    virtual f32 vf0ac();                            /* +0ac 8002e4b0: returns a float constant (lfs f1 / Xbox fld) */
    virtual void *vf0b0();                          /* +0b0 80012ac8: returns 0; callers test the result unsigned (cmplwi) */
    virtual int vf0b4();                            /* +0b4 8002e450: returns 0; Xbox xor eax */
    virtual u8 vf0b8();                             /* +0b8 8002e4b8: returns 0; Xbox xor al */
    virtual u8 vf0bc();                             /* +0bc 8002e4c0: returns 0; Xbox xor al */
    virtual u8 vf0c0();                             /* +0c0 8002e4c8: returns 0; Xbox xor al */
    virtual u8 vf0c4();                             /* +0c4 8002e4d0: returns 0; Xbox xor al */
    virtual u8 vf0c8();                             /* +0c8 8002e4d8: returns 0; Xbox xor al */
    virtual u8 vf0cc();                             /* +0cc 80049cb8: returns 0; Xbox xor al */
    virtual u8 vf0d0();                             /* +0d0 8002e4e0: returns 0; Xbox xor al */
    virtual u8 vf0d4();                             /* +0d4 8002e4e8: returns 0; Xbox xor al */
    virtual u8 vf0d8();                             /* +0d8 8002e4f0: returns 0; Xbox xor al */
    virtual u8 vf0dc();                             /* +0dc 8002a544: returns 0; Xbox xor al */
    virtual u8 vf0e0();                             /* +0e0 8002e4f8: returns 0; Xbox xor al */
    virtual u8 vf0e4();                             /* +0e4 8002e500: returns 0; Xbox xor al */
    virtual Class_v80316cf0 *vf0e8();               /* +0e8 80066640: returns EntityManager_get_entity_mapped(&D_8035b330, 0) */
    virtual int vf0ec();                            /* +0ec 8006666c: returns 0; Xbox xor eax */
    virtual int vf0f0();                            /* +0f0 8002e508: returns 0; Xbox xor eax */
    virtual int vf0f4();                            /* +0f4 8002e510: returns 0; Xbox xor eax */
    virtual int vf0f8();                            /* +0f8 8002e518: returns 0; Xbox xor eax */
    virtual int vf0fc();                            /* +0fc 8002e520: returns 0; Xbox xor eax */
    virtual u8 vf100();                             /* +100 8002e528: returns 1; Xbox mov al,1 */
    virtual void vf104(Class_v80316cf0 *, u8);      /* +104 8002e530: Xbox ret 8; override 801bea48 calls slots of the first and is published as (VO *, u8) */
    virtual u8 vf108(void *);                       /* +108 8002e534: returns 1; Xbox mov al,1 / ret 4; overrides read a float at +0x18 of the argument */
    virtual void vf10c(int);                        /* +10c 8002e53c: Xbox ret 4; override 801d09cc published as (T *, int a) */
    virtual void vf110(int);                        /* +110 8002e540: Xbox ret 4; override 801d0a60 is the same body as 801d09cc (T *, int a) */
    virtual void vf114(void *, int, u8);            /* +114 8002e544: Xbox ret 0xc; overrides 801d0528/801d0af4 index a word table with the low byte of the third */
    virtual void vf118(void *, int, u8);            /* +118 8002e548: Xbox ret 0xc; same Xbox default body (0x144ba0) as +0x114 */
    virtual void vf11c(int);                        /* +11c 8002e54c: Xbox ret 4; override 80228620 published as (char *, s32) */
};
struct Class_v8033aa88 : Class_v80316cf0 {
    virtual void vf120();                           /* +120 8022a514: empty; Xbox ret */
    virtual void vf124();                           /* +124 80066a40: empty; Xbox ret */
    virtual void vf128();                           /* +128 80066a44: empty; Xbox ret */
    virtual int vf12c() = 0;                        /* +12c 00000000: pure; overrides return 0, 1 or 2 (li r3 / Xbox mov eax) */
    virtual u8 vf130() = 0;                         /* +130 00000000: pure; Xbox override 0x142820 and the GC caller 802294cc use only the low byte */
    virtual u8 vf134() = 0;                         /* +134 00000000: pure; an Xbox override returns xor al,al */
    virtual u8 vf138() = 0;                         /* +138 00000000: pure; an Xbox override returns xor al,al */
    virtual void vf13c();                           /* +13c 8022a058: empty; Xbox ret */
    virtual void vf140();                           /* +140 8022a05c: empty; Xbox ret */
    virtual f32 vf144(const V4 *, V4 *);            /* +144 8022a440: Xbox ret 8; reads x,y,z of the first, stores four words to the second, returns the squared distance in f1 */
    virtual void vf148(u32, E *);                   /* +148 8006fdb0: empty; Xbox ret 8; override 8022f29c compares the first unsigned and reads +0xc4 of the second */
    virtual u8 vf14c(E *, u8, u8, V4 *) = 0;        /* +14c 00000000: pure; Xbox overrides ret 0x10 returning al; override 802294cc tests the 2nd/3rd as bytes */
};
struct E {
    char p0[0x14]; V4 x14; char p24[0x34]; V4 x58; char p68[0x5c]; int xc4;
    char pc8[0xd0]; f32 x198; char p19c[0x10]; int x1ac; char p1b0[0x38];
    V4 x1e8; char p1f8[0x235 - 0x1f8]; B8 f235, f236; char p237[0x1d];
    int x254; char p258[0xb4]; B8 f30c;
};
struct O { char p0[4]; E *x4; char p8[8]; f32 x10; char p14[0xc]; H x20; char p30[0x80]; B8 fb0; };
extern f32 sda_m7528;
extern f32 sda_m7da0;
extern char *sda_m7538;
extern "C" {
void fn_8015a31c(E *, u8);
s32 fn_80264810(char **);
void fn_80180b20(H *, const V4 *);
void fn_8018109c(H *);
void fn_8018e504(O *);
void fn_8018072c(H *, const V4 *);
void fn_8018ed98(O *);
Class_v8033aa88 *fn_80071450(char *, const V4 *, u32, f32);
void fn_8004e4f4(E *);
void fn_8018e368(O *);
}
static inline u8 t0(Q *q, H *h, u32 id) {
    u8 r = 0;
    if (h == q->x78 && id == q->x84 && (q->x82 != 0 || (q->x0 != 0 && static_cast<u8>(fn_80264810(&q->x0))))) r = 1;
    return r;
}
static inline u8 t1(H *h) {
    u8 r;
    if (!h->f8.b0) r = 0;
    else if (h->xc) r = t0(h->xc->x0, h, h->x0);
    else r = 0;
    return r;
}
extern "C" void fn_8018df58(O *o) {
    f32 a, b;
    if (o->x4->x198 < 0.05f) {
        o->fb0.b0 = 0;
        o->fb0.b1 = 0;
    }
    if (o->x4->xc4 == 9) {
        a = 0.75f;
        b = 1.35f;
    } else {
        a = 0.05f;
        b = 0.55f;
    }
    if (o->x4->x1ac >= 11 && o->x4->x1ac <= 16) {
        u8 changed = 0;
        if (!o->fb0.b0 && o->x4->x198 >= a) {
            o->fb0.b0 = 1;
            changed = 1;
        }
        if (!o->fb0.b1 && o->x4->x198 >= b) {
            o->fb0.b1 = 1;
            changed = 1;
        }
        if (changed) fn_8015a31c(o->x4, 0);
    }
    if (o->x4->xc4 != 9) {
        if (o->x4->x1ac >= 19 && o->x4->x1ac <= 24) {
            if (o->x20.x4 && !t1(&o->x20)) fn_80180b20(&o->x20, &o->x4->x14);
            {
                u8 changed = 0;
                if (!o->fb0.b0 && o->x4->x198 > 0.1f) {
                    o->fb0.b0 = 1;
                    changed = 1;
                }
                if (!o->fb0.b1 && o->x4->x198 > 0.6f) {
                    o->fb0.b1 = 1;
                    changed = 1;
                }
                if (changed) fn_8015a31c(o->x4, 0);
            }
        } else {
            if (o->x20.x4) fn_8018109c(&o->x20);
        }
        fn_8018e504(o);
    }
    if (o->x20.x4) fn_8018072c(&o->x20, &o->x4->x14);
    fn_8018ed98(o);
    o->x4->f236.b4 = 0;
    if (!o->x4->f30c.b0) {
        V4 d = o->x4->x14 - o->x4->x58;
        f32 r = 10.0f * sda_m7528;
        f32 r2 = r * r;
        if (o->x4->x1ac == 60 && o->x4->f235.b2) {
            V4 p = o->x4->x14 - o->x4->x1e8 * sda_m7da0;
            p.y += 0.5f;
            Class_v8033aa88 *x = fn_80071450(sda_m7538, &p, 10, 1.0f);
            if (x) x->vf14c(o->x4, 0, 0, &p);
            else fn_8004e4f4(o->x4);
        } else {
            f32 m = d.magXZ2();
            o->x10 = m;
            if (m < r2) {
                if (!o->x4->f30c.b1) {
                    o->x4->f236.b2 = 1;
                    o->x4->f236.b5 = 1;
                }
            } else {
                o->x4->f236.b2 = 0;
                o->x4->f236.b5 = 1;
                if (o->x4->x254 == 26) fn_8018e368(o);
            }
        }
    }
}
