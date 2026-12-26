/* 801da984 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actbc_StreamedAnim_start_chunk; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. yaw_changed is set with
   every new yaw (8001001c). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct Trk { u8 *buf; u32 cnt; } Trk;
typedef struct Anim { u32 n; Trk *trk; } Anim;
typedef struct Pth { V4 *keys; V3 *pos; f32 duration; u16 frames; u16 flag; f32 distance; f32 move_x, move_y, move_z; } Pth;
typedef struct Skeleton { char pad[0x620]; u32 *streamed; } Skeleton;
typedef struct Actbc_StreamedAnim { ActivityData base; int idx; char p14[4]; u8 *data; } Actbc_StreamedAnim;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
enum { CUTSCENE_CLIP = 0x180 };    /* 801da5ec starts clip 0x180 + idx on the owner */
extern Anim *D_803cc934[];
extern char __ct__4QuatFv[];
Pth **sda13_m7790;
extern const float sda2_m4bf0 = 0.05f;
void memset(void *, int, int);
void SetMoveGoal__8ActivityFRC4Vec4(Actbc_StreamedAnim *, V3 *);
short BattleTable_FindAnimFile(u32, int);
void Character_SnapToGround(Character *, V3 *, int);
void __construct_array(void *, void *, void *, int, int);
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

void Actbc_StreamedAnim_start_chunk(Actbc_StreamedAnim *self)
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
            Character *o = self->base.owner;
            u32 *q = self->base.owner->anim.skeleton->streamed;
            u32 c = q ? *q : 0;
            if (c == 0) o->anim.skeleton->streamed = (u32 *)a;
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
            Character_SnapToGround(self->base.owner, (V3 *)&v, 0);
            {
                Character *o = self->base.owner;
                o->flags234.b0 = 1;
                o->hang_time = 0;
                self->base.owner->flags236.b2 = 0;
                self->base.owner->flags233.b7 = 0;
                self->base.owner->flags233.b6 = 0;
                o = self->base.owner;
                /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores an unwritten FPR to x24.w (fix for PC port) */
                o->vel.x = 0.0f; o->vel.y = 0.0f; o->vel.z = 0.0f; o->vel.w = w;
                self->base.owner->state30c.b6 = 1;
            }
            SetMoveGoal__8ActivityFRC4Vec4(self, (V3 *)&v);
            self->base.owner->flags233.b6 = 1;
            {
                Character *o = self->base.owner;
                f32 still = 0.0f;
                if (o->yaw != still) o->yaw_changed = 1;
                o->yaw = still;
            }
        }
        a->n = n;
        p = (char *)((u32)(p + 3) & ~3);
        __construct_array(arr, __ct__4QuatFv, 0, 0x10, 0x41);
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
            short id = BattleTable_FindAnimFile(self->base.owner->char_type, CUTSCENE_CLIP + self->idx);
            b = sda13_m7790[id];
        }
        b->flag = flag & 1;
        b->frames = frames;
        b->move_x = 0.0f;
        b->move_y = 0.0f;
        b->move_z = 0.0f;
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
                b->move_x += s->x;
                b->move_y += s->y;
                b->move_z += s->z;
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
            u32 have = b->frames;
            if (have < 4) {
            for (f = have; f < 4; f++) {
                u32 j;
                for (j = 0; j < m; j++) {
                    CopyV3(&b->pos[f], &b->pos[f - 1]);
                    CopyV4(&b->keys[f * m + j], &b->keys[(f - 1) * m + j]);
                    SwapV4(&b->keys[f * m + j]);
                }
                b->frames++;
            }
            }
        }
        {
            V3 *pos = b->pos;
            b->move_x -= pos->x;
            b->move_y -= pos->y;
            b->move_z -= pos->z;
        }
        {
            V3 *pos = b->pos;
            b->move_y = pos[frames - 1].y - pos[1].y;
        }
        {
            f32 dx2 = b->move_x * b->move_x;
            f32 dz2 = b->move_z * b->move_z;
            b->distance = My_sqrtf(dx2 + dz2);
        }
        b->duration = sda2_m4bf0 * (f32)(b->frames - 1);
    }
}
