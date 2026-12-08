/* fn_80028d90 @ 80028d90  EXACT GC/2.7 - gama20000 (AI-generated (reviewed by GPT-6.2 Astra): Claude Opus 5.5; starting draft: upstream context clean draft)
   Xbox partner 0x71a90: v built in place with the 3-float ctor (0x1ad190, w never set), d = t - pos (0x1ad760),
   dn = d, e = pos - v, e.normalize(); dn.normalize() (0x1ad8b0 x2), e.dot(dn) > 0.70711 (0x1ad4d0), v = pos - d,
   then dy = d.y; d.y = 0; d.len() (0x1ad980) / b->x8. v at its first use and t in the obj block give the DOL frame.
   Grey-area calls (CONTRIBUTING "Rulings"):
   - Class_v80316cf0: the entity base read from its DOL vtable 0x80316cf0 (Xbox 0x281d80, GC offset = Xbox + 8), up to
     the last slot used here (+0xdc); each slot carries the body the DOL installs, argument counts from the Xbox bodies
     (thiscall ret N), return kinds from both builds. Called: +0xdc (Xbox [vt+0xd4], byte) and +0xb0 (Xbox [vt+0xa8],
     tested unsigned on GC). Word arguments are int: the published handlers +0x2c..+0x78 (data/signatures_800.csv:
     (int a0, int a1)) share the Xbox default body 0x144b70 with +0x24/+0x28, whose group overrides 801750e4/80175164
     (published (char *, int)) forward the word unchanged to the same slot of each member.
   - P+0x24c is the 0x80-byte Activity slot and P+0x2cc the owner pointer after it (include/include/character_generated.h);
     fn_80020ed4 (80020ed4) reads +0x80 from its first argument, i.e. that owner word.
   - Callee shapes (#14): 80020ed4 receives two addresses (&v, b) where the catalogue lists ints; 80029318 matches. 
   Review evidence: ORIGINAL READS UNSET VALUE: 80029120 stores incoming f31 as v.w (sp+0x30); 80029238 passes &v to 80020ed4. The published caller 80027898 uses fn_80028d90. */
#include "match/CH/sdk/tpshim/global.h"
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    f32 len() const { return sqrtf(z * z + (x * x + y * y)); }
    void normalize() { f32 inv = 1.0f / sqrtf(z * z + (x * x + y * y)); x *= inv; y *= inv; z *= inv; }
    f32 dot(const V4 &b) const { return x * b.x + y * b.y + z * b.z; }
};
struct Flags { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Activity { Flags f0; Flags f1; char p2[6]; int x8; char pc[0x80 - 0xc]; };
struct P {
    char p0[6];
    u16 x6;
    char p8[0xc];
    V4 pos;
    char p24[0x5c - 0x24];
    f32 x5c;
    char p60[0x24c - 0x60];
    Activity x24c;
    P *x2cc;
    char p2d0[0x34c - 0x2d0];
    int x34c;
};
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
    virtual Class_v80316cf0 *vf080(int);            /* +080 8002e45c: returns this; Xbox mov eax,ecx / ret 4 (one word, read by no body: int as +0x24..+0x78) */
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
};
struct A {
    char p0[0x18];
    P *p;
    unsigned int x1c;
    char p20[0x4c - 0x20];
    Class_v80316cf0 *obj;
    f32 x50, x54;
    int x58;
    int x5c;
};
struct B { char p0[4]; f32 x4, x8; };
extern "C" void fn_80029318(A *a, V4 *t, B *b);
extern "C" void fn_80020ed4(Activity *s, V4 *v, B *b, int z);
static inline u8 valid(A *a) {
    if (a->p == 0) return 0;
    if (a->x1c != a->p->x6) {
        a->p = 0;
        return 0;
    }
    return 1;
}
extern "C" void fn_80028d90(A *a, B *b) {
    if (!valid(a)) return;
    a->p->x34c = a->x5c;
    if (a->p->x24c.x8 != 0xb8) return;
    {
        P *q = a->p;
        q->x24c.f0.b6 = 1;
        q->x24c.f0.b3 = 1;
        q->x24c.f1.b4 = 1;
    }
    V4 v(a->x50, a->p->x5c, a->x54);
    if (a->obj != 0 && a->obj->vf0dc()) {
        if (a->obj->vf0b0() == 0) a->obj = 0;
    }
    if (a->obj != 0) {
        V4 t;
        fn_80029318(a, &t, b);
        V4 d = t - a->p->pos;
        V4 dn = d;
        V4 e = a->p->pos - v;
        e.normalize();
        dn.normalize();
        if (e.dot(dn) > 0.70711f) {
            v = a->p->pos - d;
            f32 dy = d.y;
            d.y = 0.0f;
            f32 l = d.len() / b->x8;
            f32 k = dy / l - l * -15.0f;
            if (k < 0.75f * b->x8) b->x4 = k;
        }
    }
    fn_80020ed4(&a->p->x24c, &v, b, 0);
}
