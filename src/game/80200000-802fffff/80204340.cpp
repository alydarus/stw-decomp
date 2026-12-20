/* 80204340 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80204340 */
//CPP
#include "match/ctx.h"

/* Plays the effect of a trigger entry at p: a sound (type 7) or a camera shot (type 3) picked at random
   from the entry's row. Names are descriptive guesses; x.. names are offsets. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
inline static f32 My_sqrtf(f32 x);
struct Vec4 {
    f32 x, y, z, w;
    Vec4() {}
    Vec4(f32 x_, f32 y_, f32 z_) : x(x_), y(y_), z(z_) {}
    Vec4 operator-(const Vec4 &b) const { return Vec4(x - b.x, y - b.y, z - b.z); }
    f32 LengthSq() const {
        f32 xx = x * x;
        f32 yy = y * y;
        f32 zz = z * z;
        return zz + (xx + yy);
    }
    f32 Length() const;
    f32 DistanceTo(const Vec4 &b) const { return (*this - b).Length(); }
};
struct Matrix {
    f32 m[4][4];
    Vec4 Position() const { return Vec4(m[0][3], m[1][3], m[2][3]); }
};
struct Node { void *data; int pad; Node *next; };
/* a list of choices */
struct Row { Node *head; int pad4; u8 count; char pad9[3]; };
struct Entry { u8 used; char pad1[3]; u32 type; int val; int pad; };
struct Table {
    char pad0[2];
    u16 soundStride;
    Row *sounds;
    char pad8[2];
    u16 shotStride;
    Row *shots;
    Entry entries[1];
    Row &SoundRow(int k) { return sounds[k * soundStride]; }
    Row &ShotRow(int k) { return shots[k * shotStride]; }
};
/* whatever plays the effect; only its position is known */
struct Source { char p0[0x14]; Vec4 pos; };
struct Shot { char p[0x18]; f32 distance; char p1c[4]; f32 x20; char p24[8]; f32 zoom; };
struct Camera {
    u32 id;
    u8 active : 1, x4b1 : 1, held : 1, x4b3 : 5;
    char p5[7];
    Shot *shot;
    int mode;
    char p14[8];
    f32 distance;
    f32 x20;
    f32 x24;
};
struct CameraManager { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Start(Vec4 *, Source *); int x4; Camera *camera; };
extern "C" {
int fn_80206120(char *, int);    /* random number up to n */
extern char sda13_m6630;
extern Camera *sda_m6d7c;
extern CameraManager *sda_m6d78;
extern Matrix D_8044ac18;    /* the view */
extern f32 D_804782E0[16];
void fn_8015a5d4(void *, Vec4 *, Source *);    /* plays a sound at a position */
double __frsqrte(double);
}
inline static f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f)
    {
        double guess = __frsqrte((double) x);
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        return (f32) (x * guess);
    }
    else
        if (x < 0.0)
    {
        return D_804782E0[0];
    }
    else
    {
        f32 tmp = x;
        int bits = *((int *) (&tmp));
        int cls;
        switch (bits & 0x7f800000)
        {
            case 0x7f800000:
                if (bits & 0x7fffff)
                cls = 1;
            else
                cls = 2;
                break;

            case 0:
                if (bits & 0x7fffff)
                cls = 5;
            else
                cls = 3;
                break;

            default:
                cls = 4;
                break;

        }

        if (cls == 1)
            return D_804782E0[0];
        return x;
    }
}
inline f32 Vec4::Length() const { return My_sqrtf(LengthSq()); }
/* the data of node idx of the list */
static inline void *Find(Node *n, int idx) {
    int i = 0;
    while (n) {
        if (i == idx) return n->data;
        n = n->next;
        i++;
    }
    return 0;
}
extern "C" void fn_80204340(Table *t, int idx, Source *p) {
    Entry *e = &t->entries[idx];
    if (e->used) {
        if (e->type == 7) {
            int k = e->val;
            int n = fn_80206120(&sda13_m6630, t->SoundRow(k).count - 1);
            void *sound = Find(t->SoundRow(k).head, n);
            if (sound) fn_8015a5d4(sound, &p->pos, p);
        } else if (e->type == 3) {
            int k = e->val;
            int n = fn_80206120(&sda13_m6630, t->ShotRow(k).count - 1);
            Shot *shot = (Shot *)Find(t->ShotRow(k).head, n);
            if (shot) {
                Vec4 pos = p->pos;
                int val = e->val;    /* loaded at 0x802044a8, before the store of active at 0x802044b8 */
                sda_m6d7c->active = 1;
                sda_m6d7c->id = val | 0xc0000000;
                sda_m6d7c->held = 0;
                sda_m6d7c->shot = shot;
                sda_m6d7c->mode = 3;
                sda_m6d7c->distance = shot->distance;
                sda_m6d7c->x20 = shot->zoom;
                sda_m6d7c->x24 = shot->x20;
                if (shot->zoom != 0.0f) {
                    f32 distance = shot->distance;
                    f32 far = D_8044ac18.Position().DistanceTo(pos);
                    sda_m6d7c->distance = distance - far * shot->zoom;
                }
                sda_m6d78->camera = sda_m6d7c;
                sda_m6d78->Start(&pos, p);
            }
        }
    }
}
