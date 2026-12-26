/* 801f0d20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Formation_place_grid_b; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the character fields are
   named as in character_generated.h and health_generated.h; the formation as in 801efe60 (formation_area.h). */
/* A formation is a grid of places: see formation_area.h. P is the member character with its post at +0x504 (ai_character.h). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct P {
    char pad0[0x2d8];
    int walker;
    int walker_state;
    char pad1[0x504 - 0x2e0];
    u8 post_set;
    char pad2[3];
    V4 pos;
    float post_yaw;
} P;
typedef struct O {
    char pad0[0x10];
    u32 next_place;
    char pad1[4];
    float center_x, center_y, center_z;
    char pad2[0x30 - 0x24];
    float heading;
    char pad3[0x3c - 0x34];
    float offset_x, offset_y, offset_z;
    char pad4[0x4c - 0x48];
    float file_step_x, file_step_y, file_step_z;
    char pad5[0x5c - 0x58];
    float rank_step_x, rank_step_y, rank_step_z;
    char pad6[0x74 - 0x68];
    u32 per_rank;
    char pad7[0x80 - 0x78];
    int aim_mode;
} O;
extern u8 SlotList_Next(O *, P **);
extern double atan2(double, double);
float sda_m7ce4 = -1.0f;
int Formation_place_grid_b(O *o) {
    u8 done = 0;
    float w;
    while (!done) {
        u32 n = o->next_place;
        P *p;
        u32 q, r;
        float fq, x, y, z, ax, ay, az, h;
        if (SlotList_Next(o, &p)) {
            done = 1;
            continue;
        }
        q = n / o->per_rank;
        r = n - q * o->per_rank;
        {
            float mx, my, mz;
            P *e;
            x = o->center_x + o->offset_x;
            y = o->center_y + o->offset_y;
            z = o->center_z + o->offset_z;
            fq = (float)q;
            mx = o->rank_step_x * fq;
            my = o->rank_step_y * fq;
            mz = o->rank_step_z * fq;
            x = x + mx;
            y = y + my;
            z = z + mz;
            ax = o->file_step_x;
            ay = o->file_step_y;
            az = o->file_step_z;
            if ((r & 1) == 1) {
                ax *= sda_m7ce4;
                ay *= sda_m7ce4;
                az *= sda_m7ce4;
            }
            h = (float)((r + 1) >> 1);
            mx = ax * h;
            my = ay * h;
            mz = az * h;
            x = x + mx;
            y = y + my;
            z = z + mz;
            e = p;
            e->pos.x = x;
            e->pos.y = y;
            e->pos.z = z;
            e->pos.w = w;
        }
        p->post_set = 1;
        {
            P *e = p;
            switch (o->aim_mode) {
            case 0:
                e->post_yaw = atan2(e->pos.x - o->center_x, e->pos.z - o->center_z);
                break;
            case 3:
                e->post_yaw = atan2(o->center_x - e->pos.x, o->center_z - e->pos.z);
                break;
            case 1:
            case 2:
                e->post_yaw = o->heading;
                break;
            }
        }
        {
            P *e = p;
            e->walker = 0xd3;
            e->walker_state = 0;
        }
    }
    return 1;
}
