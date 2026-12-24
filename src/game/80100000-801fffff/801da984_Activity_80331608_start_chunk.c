/* 801da984 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_80331608_start_chunk; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. yaw_changed is set with
   every new yaw (8001001c). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct V3 { f32 x, y, z; } V3;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct Trk { u8 *buf; u32 cnt; } Trk;
typedef struct Anim { u32 n; Trk *trk; } Anim;
typedef struct Pth { V4 *keys; V3 *pos; f32 x8; u16 xc; u16 xe; f32 x10, x14, x18, x1c; } Pth;
typedef struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } Bits;
typedef struct Sub { char pad[0x620]; u32 *x620; } Sub;
typedef struct Obj {
    char p0[0x24]; V4 vel; char p34[0x50 - 0x34]; f32 yaw; char p54[0xc4 - 0x54]; u32 char_type;
    char pc8[0x188 - 0xc8]; Sub *skeleton; char p18c[0x1c4 - 0x18c]; u8 yaw_changed; char p1c5[0x233 - 0x1c5];
    Bits b233; Bits b234; char p235; Bits b236; char p237[0x240 - 0x237]; u8 hang_time; char p241[0x30c - 0x241]; Bits b30c;
} Obj;
typedef struct Self { char p0[4]; Obj *obj; char p8[8]; int idx; char p14[4]; u8 *data; } Self;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
enum { CUTSCENE_CLIP = 0x180 };    /* 801da5ec starts clip 0x180 + idx on the owner */
extern Anim *D_803cc934[];
extern char fn_8003f81c[];
extern Pth **sda13_m7790;
extern const float sda2_m4bf0;
void memset(void *, int, int);
void SetMoveGoal__8ActivityFRC4Vec4(Self *, V3 *);
int BattleTable_FindAnimFile(u32, int);
void Character_SnapToGround(Obj *, V3 *, int);
void __construct_array(void *, void *, int, int, int);
int strncmp(char *, char *, int);
int strlen(char *);
double atof(char *);
static inline u32 Sw(u32 x) { return (x >> 24) | ((x >> 8) & 0xff00) | ((x << 8) & 0xff0000) | (x << 24); }
/* data file is little-endian: swap floats in place (Xbox twin 00064130 has the same copies without the swaps) */
static inline void SwapFloat(f32 *f) { *(u32 *)f = Sw(*(u32 *)f); }
static inline void SwapV3(V3 *v) { SwapFloat(&v->x); SwapFloat(&v->y); SwapFloat(&v->z); }
static inline void SwapV4(V4 *v) { SwapFloat(&v->x); SwapFloat(&v->y); SwapFloat(&v->z); SwapFloat(&v->w); }
static inline void CopyV3(V3 *d, const V3 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void CopyV4(V4 *d, const V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) x = D_804782E0[0];
        return x;
    }
}

/* string pool of this TU before the metadata key (DOL 80302750) */
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"File %s at its end.\n"
};

void Activity_80331608_start_chunk(Self *self)
{
    Anim *a;
    int n;
    int m;
    int frames;
    char *p;
    u32 len;
    u32 f;
    u32 k;
    int flag;
    Pth *b;
    V4 v;
    u8 cnt[12];
    V3 t;
    char buf[20];
    V4 arr[0x41];
    f32 w;

    p = self->data;
    a = D_803cc934[self->idx];
    if (p[0] == 's' && p[1] == 'a' && p[2] == 'm' && p[3] == '2') {
        n = p[0x10];
        m = p[4];
        frames = p[8];
        flag = p[0xc];
        len = p[0x14];
        p += 0x18;
        if (n != 0) {
            Obj *o = self->obj;
            u32 *q = self->obj->skeleton->x620;
            u32 c = q ? *q : 0;
            if (c == 0) o->skeleton->x620 = (u32 *)a;
        }
        if (len != 0) {
            if (strncmp("ANIM_METADATA_CUTSCENE", p, strlen("ANIM_METADATA_CUTSCENE")) == 0) {
                char *d;
                p += strlen("ANIM_METADATA_CUTSCENE");
                k = strlen("ANIM_METADATA_CUTSCENE");
                do { k++; } while (*++p != 'X');
                p++; k++;
                memset(buf, 0, 0x14);
                d = buf;
                do { k++; *d++ = *p; } while (*++p != 'Y');
                v.x = atof(buf);
                p++; k++;
                memset(buf, 0, 0x14);
                d = buf;
                do { k++; *d++ = *p; } while (*++p != 'Z');
                v.y = atof(buf);
                p++; k++;
                memset(buf, 0, 0x14);
                d = buf;
                do { k++; *d++ = *p; } while (*++p != 'O');
                v.z = atof(buf);
                p++; k++;
                do { k++; p++; } while (k < len);
            }
            Character_SnapToGround(self->obj, (V3 *)&v, 0);
            {
                Obj *o = self->obj;
                o->b234.b7 = 1;
                o->hang_time = 0;
                self->obj->b236.b5 = 0;
                self->obj->b233.b0 = 0;
                self->obj->b233.b1 = 0;
                o = self->obj;
                /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores an unwritten FPR to x24.w (fix for PC port) */
                o->vel.x = 0.0f; o->vel.y = 0.0f; o->vel.z = 0.0f; o->vel.w = w;
                self->obj->b30c.b1 = 1;
            }
            SetMoveGoal__8ActivityFRC4Vec4(self, (V3 *)&v);
            self->obj->b233.b1 = 1;
            {
                Obj *o = self->obj;
                f32 still = 0.0f;
                if (o->yaw != still) o->yaw_changed = 1;
                o->yaw = still;
            }
        }
        a->n = n;
        p = (char *)((u32)(p + 3) & ~3);
        __construct_array(arr, fn_8003f81c, 0, 0x10, 0x41);
        {
            u32 i;
            for (i = 0; i < m; i++) {
                arr[i].x = 4294967296.0f;
                arr[i].y = 4294967296.0f;
                arr[i].z = 4294967296.0f;
                arr[i].w = 4294967296.0f;
            }
        }
        {
            short id = BattleTable_FindAnimFile(self->obj->char_type, CUTSCENE_CLIP + self->idx);
            b = sda13_m7790[id];
        }
        b->xe = flag & 1;
        b->xc = frames;
        b->x14 = 0.0f;
        b->x18 = 0.0f;
        b->x1c = 0.0f;
        memset(cnt, 0, 0xc);
        {
            u32 i;
            for (i = 0; i < n; i++) a->trk[i].cnt = frames;
        }
        for (f = 0; f < frames; f++) {
            int read = 0;
            u32 i;
            u32 j;
            for (i = 0; i < n; i++) {
                u8 *c = &cnt[i];
                Trk *e = &a->trk[i];
                if (*c == 0) {
                    u8 x = *p++;
                    read++;
                    if (x == 0) {
                        u8 run = *p++;
                        read++;
                        *c = run;
                    } else {
                        e->buf[f] = x;
                    }
                }
                if (*c != 0) {
                    (*c)--;
                    e->buf[f] = 0;
                }
            }
            for (; read & 3; read++) p++;
            CopyV3(&t, (V3 *)p);
            SwapV3(&t);
            CopyV3(&b->pos[f], &t);
            {
                V3 *s = &b->pos[f];
                b->x14 += s->x;
                b->x18 += s->y;
                b->x1c += s->z;
            }
            p += 0xc;
            for (j = 0; j < m; j++) {
                if (*(u32 *)p == 0xffffffff) {
                    p += 4;
                    CopyV4(&b->keys[f * m + j], &b->keys[(f - 1) * m + j]);
                } else {
                    CopyV4(&b->keys[f * m + j], (V4 *)p);
                    p += 0x10;
                    SwapV4(&b->keys[f * m + j]);
                }
            }
        }
        {
            u32 have = b->xc;
            if (have < 4) {
            for (f = have; f < 4; f++) {
                u32 j;
                for (j = 0; j < m; j++) {
                    CopyV3(&b->pos[f], &b->pos[f - 1]);
                    CopyV4(&b->keys[f * m + j], &b->keys[(f - 1) * m + j]);
                    SwapV4(&b->keys[f * m + j]);
                }
                b->xc++;
            }
            }
        }
        {
            V3 *pos = b->pos;
            b->x14 -= pos->x;
            b->x18 -= pos->y;
            b->x1c -= pos->z;
        }
        {
            V3 *pos = b->pos;
            b->x18 = pos[frames - 1].y - pos[1].y;
        }
        {
            f32 dx2 = b->x14 * b->x14;
            f32 dz2 = b->x1c * b->x1c;
            b->x10 = My_sqrtf(dx2 + dz2);
        }
        b->x8 = sda2_m4bf0 * (f32)(b->xc - 1);
    }
}
