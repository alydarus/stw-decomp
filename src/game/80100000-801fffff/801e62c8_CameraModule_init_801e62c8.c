/* CameraModule_init_801e62c8 @ 801e62c8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile match)
 * Xbox pair 0xc3100 (the module's own fields sit 0xc higher there): clears one flag bit of the owner (+0x2c, byte +0x235), calls
 * 80136654 on +0x34, copies the owner's vector at +0x1f8 through V4 operator= (Xbox 0x1ad6f0 at 0xc312f), scales the
 * owner's byte +0x350 into +0x64 and +0x68, copies two values from the object at +0x9c, then sets the flag bits at
 * +0x98 and the constants at +0x80..+0x90 in the Xbox order.
 * +0x84 is copied from +0x80 after the 3.5 store: both builds reload +0x80 there (GC 0x801e640c, Xbox 0xc3208). With the
 * vector copy written field by field, a plain read gives that reload, so the old volatile read is not needed. */
#include "match/ctx.h"

typedef struct V4 { f32 x, y, z, w; } V4;

typedef struct Bits8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } Bits8;

typedef struct Own_801e62c8 {
    u8 pad0[0x1f8];
    V4 x1f8;
    u8 pad208[0x235 - 0x208];
    Bits8 x235;
    u8 pad236[0x350 - 0x236];
    u8 x350;
} Own_801e62c8;

typedef struct Q_801e62c8 { u8 pad0[0x668]; f32 x668; } Q_801e62c8;

typedef struct P_801e62c8 {
    u8 pad0[0xa8];
    f32 xa8;
    u8 padac[0x188 - 0xac];
    Q_801e62c8 *x188;
    u8 pad18c[0x343 - 0x18c];
    u8 x343;
} P_801e62c8;

typedef struct CameraModule_801e62c8 {
    u8 pad0[0x2c];
    Own_801e62c8 *x2c;
    u8 pad30[4];
    void *x34;
    u8 pad38[0x44 - 0x38];
    V4 x44;
    u8 pad54[0x64 - 0x54];
    f32 x64;
    f32 x68;
    f32 x6c;
    u8 pad70[4];
    f32 x74;
    f32 x78;
    f32 x7c;
    f32 x80;
    f32 x84;
    f32 x88;
    s32 x8c;
    f32 x90;
    u8 pad94[4];
    Bits8 x98;
    u8 pad99[3];
    P_801e62c8 *x9c;
    u8 xa0;
    u8 pada1[3];
    u8 xa4;
} CameraModule_801e62c8;

/* issue #14: receives the pointer at +0x34 (GC 0x801e62f0; Xbox 0xc3116 passes it as this to 0xbc280, the pair of 80136654) */
void Stop__10MoveModuleFv(void *p);

static inline void V4_Copy(V4 *d, const V4 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

void CameraModule_init_801e62c8(CameraModule_801e62c8 *m)
{
    m->x2c->x235.b5 = 0;
    Stop__10MoveModuleFv(m->x34);
    V4_Copy(&m->x44, &m->x2c->x1f8);
    m->x64 = 0.1f * m->x2c->x350;
    m->x68 = 3.0f * (0.1f * m->x2c->x350);
    m->x8c = -1;
    m->x78 = m->x9c->xa8;
    m->x7c = m->x9c->x188->x668;
    m->x9c->x343 = 0;
    m->x74 = 0.0f;
    m->x98.b1 = 1;
    m->xa0 = 0;
    m->x98.b3 = 0;
    m->x98.b4 = 0;
    m->x98.b5 = 1;
    m->x80 = 2.0f;
    m->x84 = 2.0f;
    m->x88 = 2.0f;
    m->x90 = 1.0f;
    m->x88 = 3.5f;
    m->x80 = 3.5f;
    m->x84 = m->x80;
    m->x90 = 1.75f;
    m->xa4 = 0;
    m->x6c = 0.333f;
}
