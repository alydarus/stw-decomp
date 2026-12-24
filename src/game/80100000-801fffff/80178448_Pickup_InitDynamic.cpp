/* 80178448 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pickup_InitDynamic */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
struct V4 { float x, y, z, w; };
struct Def { int type; float f[8]; int life_time; u8 starts_enabled; int trigger_id; void *source; u8 keep_height; u8 attract; };    /* made by 8006a8f0 */
struct O {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void init();
    short target_id; char p6[0x14 - 6]; u8 parts; char p15[3];
    int type; float f[8]; int life_time; u8 starts_enabled;    /* 8026a050: word 7 of the level record */
    char p41[3]; int trigger_id; void *source; u8 keep_height; u8 attract; char p4e[2];
    int age; void *taker; void *dropped_by; int draw_list; int draw_size; char p64[0xb0 - 0x64]; u8 is_orb; u8 launched; char pb2[0xe4 - 0xb2];
    V4 e[3];
};
extern "C" void *sda_m7708;
extern "C" float sda_m7528;
extern "C" float sda_m7df0;
extern "C" char D_80359ce0[];
extern "C" int *Table_get_word(void *, int);
extern "C" void Entity_set_enabled(O *, int);
extern "C" void Pickup_attract_part(O *, u32, int);
static inline void set4(V4 *t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
extern "C" void Pickup_InitDynamic(O *o, const Def &d, void *a, u8 flag) {
    float w;
    u8 b;
    o->type = d.type;
    o->f[0] = d.f[0];
    o->f[1] = d.f[1];
    o->f[2] = d.f[2];
    o->f[3] = d.f[3];
    o->f[4] = d.f[4];
    o->f[5] = d.f[5];
    o->f[6] = d.f[6];
    o->f[7] = d.f[7];
    o->life_time = d.life_time;
    o->starts_enabled = d.starts_enabled;
    o->trigger_id = d.trigger_id;
    o->source = d.source;
    o->keep_height = d.keep_height;
    o->attract = d.attract;
    o->parts = 0;
    o->dropped_by = o->source;
    if (a) o->taker = a;
    else o->taker = sda_m7708;
    {
        int ty = d.type;
        o->target_id = o->trigger_id;
        o->is_orb = ty <= 9 || ty == 0x21 || ty == 0x22;
    }
    if (!o->is_orb) {
        int k;
        int *r;
        switch (o->type) {
        case 10: k = 4; break;
        case 0xb: k = 5; break;
        case 0xc: k = 6; break;
        case 0xd: k = 7; break;
        case 0xe: k = 8; break;
        case 0xf: k = 9; break;
        case 0x10: k = 0xf; break;
        case 0x14: k = 0x4e; break;
        case 0x18: k = 0xa; break;
        case 0x19: k = 0xb; break;
        case 0x1a: k = 0xc; break;
        case 0x1b: k = 0xd; break;
        case 0x1c: k = 0xe; break;
        case 0x1d: k = 0x10; break;
        case 0x1e: k = 0x11; break;
        case 0x1f: k = 0x12; break;
        case 0x20: k = 0x13; break;
        case 0x23: case 0x24: case 0x25: case 0x26: case 0x27: case 0x28: case 0x29: case 0x2a: case 0x2b: case 0x2c:
        case 0x2d: case 0x2e: case 0x2f: case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36:
        case 0x37: case 0x38: case 0x39: case 0x3a: case 0x3b: k = 0x4f; break;
        case 0x3c: case 0x3d: case 0x3e: k = 0x51; break;
        default: k = 4; break;
        }
        r = Table_get_word(D_80359ce0 + 0x18, k);
        o->draw_list = r[0];
        o->draw_size = r[1];
    }
    o->init();
    Entity_set_enabled(o, 1);
    if (o->is_orb) {
        if (!o->keep_height) o->f[1] += 1.5f;
        if (flag) {
            float s;
            int n, i;
            n = d.type;
            o->launched = 1;
            s = 22.0f * sda_m7528;
            n = (n - 1) % 3 + 1;
            for (i = 0; i < n; i++) {
                set4(&o->e[i], o->f[4] * s, o->f[5] * s, o->f[6] * s, w);
            }
            {
                float t = sda_m7df0;
                float ax = o->f[4] * t, az = o->f[6] * t, ay = o->f[5] * t;
                o->f[0] += ax;
                o->f[1] += ay;
                o->f[2] += az;
            }
        } else {
            o->launched = 0;
        }
        if (o->attract) {
            int n2 = (d.type - 1) % 3 + 1;
            int j;
            o->launched = 0;
            for (j = 0; j < n2; j++) Pickup_attract_part(o, j, 1);
        }
    }
}
