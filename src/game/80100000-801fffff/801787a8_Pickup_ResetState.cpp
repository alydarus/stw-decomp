/* 801787a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pickup_ResetState */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct V4 { float x, y, z, w; };
extern "C" float sda_m7528;
struct V3 { float x, y, z; V3(float a, float b, float c) : x(a), y(b), z(c) {} V3 m() const { float k = sda_m7528; return V3(x * k, y * k, z * k); } };
struct O {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void init();
    short target_id; char p6[0x14 - 6]; u8 parts; char p15[3];
    int type; float f[8]; int life_time; u8 x40; char p41[3]; int trigger_id; void *source; u8 keep_height; u8 attract; char p4e[2];
    int age; void *taker; void *dropped_by; int draw_list; int draw_size; char p64[0xb0 - 0x64]; u8 is_orb; u8 launched; u8 attracted; char pb3[1]; V4 part_pos[3];
    V4 part_vel[3]; float attract_time[3];
};
extern "C" float sda_m7528;
static inline void set4(V4 *t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
extern "C" float Rng_float(void *);
extern "C" int sda_m6630;
static inline float rnd() { return Rng_float(&sda_m6630); }
extern "C" const float sda2_m5814;
extern "C" void Pickup_stop_effects(O *);
extern "C" void ResetState__6PickupFv(O *o) {
    float w;
    u32 i;
    o->attracted = 0;
    o->parts = 0;
    o->age = 0;
    Pickup_stop_effects(o);
    for (i = 0; i < 3; i ++) {
        o->attract_time[i] = sda2_m5814;
        o->part_pos[i] = *(V4 *)o->f;
        float z = rnd();
        float y = rnd();
        float x = rnd();
        V3 p = V3(x, y, z).m();
        set4((V4 *)((char *)o->part_vel + i * 16), p.x, p.y, p.z, w); /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores the never-written saved f28 to e[i].w (fix for PC port) */
    }
}
