/* ParticleEmitter_LoadState @ 801a5c44  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; from the DOL)
   AI-generated. Loads definition k (0x34 bytes) of the table into the emitter (called from 801a5b04): count,
   two shorts and a float into the emitter, seven floats and a word into *out; then, for each of the 16 slots,
   copies the definition's id pair and moves the particle slot (handle {buf, x4, idx}, as in 801a2d54) to the
   definition's position while the slot is below the count, otherwise marks the pair 0xffff/0xffff.
   Grey call, Arr: the pair is written as emitter + i*4 with 0x52/0x54 in the store displacement
   (801a5cd4..801a5cec, 801a5d2c..801a5d38); a plain array folds 0x52 into the index (66 words).
   The loop pointers are declared before the definition pointer (colours r10/r9/r8 as in the DOL). */
typedef float f32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;

template <class T, int N> struct Arr {
    T m[N];
    T &operator[](u32 k) { return m[k]; }
};
struct V4 { f32 x, y, z, w; };
struct Pair { u16 a, b; };
struct Params { f32 f[7]; int mode; };
struct Def {
    s16 count;
    s16 x2;
    s16 x4;
    char p6[2];
    f32 f[7];
    int mode;
    f32 pause;
    V4 *pos;
    Pair *pairs;
};
struct Table { char p0[4]; Def *defs; };
struct Handle { V4 *buf; u16 x4; u16 idx; };
struct Emitter {
    char p0[0xa];
    s16 xa;
    char pc[0x26 - 0xc];
    s16 count;
    char p28[0x3c - 0x28];
    f32 pause_left;
    char p40[4];
    s16 emitted;
    char p46[0x52 - 0x46];
    Arr<Pair, 16> pairs;
    char p92[2];
    Handle *h[16];
};

extern "C" void ParticleEmitter_LoadState(Emitter *em, int which, Table *tab, Params *par)
{
    V4 *at;
    V4 *slot;
    Handle *hd;
    int n;
    Def *def = &tab->defs[which];
    em->count = def->count;
    em->xa = def->x2;
    em->pause_left = def->pause;
    em->emitted = def->x4;
    par->f[0] = def->f[0];
    par->f[1] = def->f[1];
    par->f[2] = def->f[2];
    par->f[3] = def->f[3];
    par->f[4] = def->f[4];
    par->f[5] = def->f[5];
    par->f[6] = def->f[6];
    par->mode = def->mode;
    for (n = 0; n < 16; n++) {
        if (n < em->count) {
            em->pairs[n] = def->pairs[n];
            hd = em->h[n];
            at = &def->pos[n];
            slot = &hd->buf[hd->idx];
            slot->x = at->x;
            slot->y = at->y;
            slot->z = at->z;
        } else {
            em->pairs[n].b = 0xffff;
            em->pairs[n].a = 0xffff;
        }
    }
}
