/* 801a802c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ParticleEmitter_SaveState */
//CPP
#include "match/ctx.h"
#include "match/new_array.h"


/* Packs the live slots of a particle emitter (the P of 801a6fe8, its caller) into two new arrays, times and positions,
   and returns them in the S34 state block. x14 of the block is stored without ever being set: the DOL saves f30 and
   stores it at 0x801a81b4 with no write to it in between. Arr: the small fixed-array class of 801a6fe8.
   x8 .. x24 are the box of 801a7bc4, two vectors; x14 and x24 are their w, and neither is ever set.
   x24 is a float-or-whole-number word: the DOL keeps every other member in a register but reads this one as a word from the
   unwritten stack slot 0x2c(r1) (lwz 0x801a81a0, stw 0x801a81c4). A w of this unit does hold either kind: 801a5d50 stores
   a float in it, then the whole number -1 (stwx 0x801a6238), and 801a5d50 and 801a7d44 copy x24 as a word as well. */
typedef unsigned short u16;
typedef short s16;
typedef float f32;
typedef unsigned int u32;

/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80300ec8 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};

struct V4 { f32 x, y, z, w; };
template <class T, int N> struct Arr { T s[N]; T &operator[](int i) { return s[i]; } };
struct Slot { u16 t, end; };
struct Buf { V4 *d; char p4[2]; u16 idx; };
union Word { f32 f; int i; };
struct S34 {
    s16 a, b, c;
    f32 x8, xc, x10, x14, x18, x1c, x20;
    Word x24;
    f32 h;
    V4 *pos;
    Slot *time;
    S34() {}
};
struct P {
    char p0[0xa];
    s16 cur;
    char pc[0x26 - 0xc];
    s16 live;
    char p28[0x3c - 0x28];
    f32 pause_left;    /* names as in 801a75e8 */
    char p40[4];
    s16 emitted;
    char p46[0x52 - 0x46];
    Arr<Slot, 16> slot;
    char p92[2];
    Buf *buf[16];
    V4 *Pos(int i) { return &buf[i]->d[buf[i]->idx]; }
};

extern "C" char D_8032ea68[];
extern "C" void *Memory_Alloc(int, char *, const char *, int, int);
extern "C" void *__construct_new_array(void *, void *, void *, int, int);
extern "C" void ParticleTime_ctor(void);
extern "C" void ParticleTime_dtor(void);
extern "C" void __ct__4Vec4Fv(void);

static inline void *Alloc(int n) { return Memory_Alloc(n, D_8032ea68, "GC_HW2_Release_Prefix.h", 0x38, 4); }
static inline u32 Key(Slot *s) { return (u32)s->t << 16 | s->end; }

extern "C" S34 ParticleEmitter_SaveState(P *p);
S34 ParticleEmitter_SaveState(P *p)
{
    S34 r;
    f32 h, x14;
    s16 b, c, n, m;
    Slot *s;
    int k, cnt;
    u32 i;
    V4 *pos;
    Slot *time;

    n = p->live;
    b = p->cur;
    h = p->pause_left;
    c = p->emitted;
    time = (Slot *)__construct_new_array(Alloc(n * sizeof(Slot) + ARRAY_HEADER), (void *)ParticleTime_ctor, (void *)ParticleTime_dtor, sizeof(Slot), n);
    m = p->live;
    pos = (V4 *)__construct_new_array(Alloc(m * sizeof(V4) + ARRAY_HEADER), (void *)__ct__4Vec4Fv, 0, sizeof(V4), m);

    cnt = p->live;
    k = 0;
    for (i = 0; cnt != 0 && i < 16; i++) {
        if (Key(s = &p->slot[i]) != 0xffffffff) {
            V4 *o;
            time[k].t = s->t;
            cnt--;
            time[k].end = s->end;
            o = p->Pos(i);
            pos[k].x = o->x;
            pos[k].y = o->y;
            pos[k].z = o->z;
            pos[k].w = o->w;
            k++;
        }
    }

    r.a = n;
    r.b = b;
    r.c = c;
    r.x8 = 0.0f;
    r.xc = 0.0f;
    r.x10 = 0.0f;
    r.x14 = x14; /* ORIGINAL READS UNSET VALUE: f30, never written (fix for PC port) */
    r.x18 = 0.0f;
    r.x1c = 0.0f;
    r.x20 = 0.0f;
    r.h = h;
    r.pos = pos;
    r.time = time;
    return r; /* ORIGINAL READS UNSET VALUE: copies x24, never set (lwz 0x801a81a0; fix for PC port) */
}
