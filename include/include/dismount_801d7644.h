/* AI-generated; layout shared by the GC dismount routines at 801d7644 and 801d7838.
   800e309c accesses controller+0x94, and 8001e79c accesses movement+0x80. */
#ifndef STW_DISMOUNT_801D7644_H
#define STW_DISMOUNT_801D7644_H
#include "match/ctx.h"

typedef struct Bits { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; } Bits;

typedef struct Movement {
    char p0[8];
    int anim;
    char pc[0x80 - 0xc];
    int x80;
} Movement;

typedef struct Controller {
    char p0[0x76];
    Bits f76;
    Bits f77;
    char p78[0x90 - 0x78];
    int x90;
    s8 x94;
} Controller;

typedef struct Rider {
    char p0[0x14];
    f32 x, y, z;
    char p20[0xc4 - 0x20];
    int team;
    char pc8[0x24c - 0xc8];
    Movement move;
    char p2d0[0x450 - 0x2d0];
    Controller ctl;
    char p4e8[0x4fa - 0x4e8];
    u8 path_last_point, path_has_goal;    /* PathBody +0xaa, +0xab */
    char p4fc[0x564 - 0x4fc];
    int x564, x568;
    Bits mount, mount2;
} Rider;

typedef struct Stable {
    char p0[0x58];
    f32 y_in;
    char p5c[0x68 - 0x5c];
    f32 y_out;
    char p6c[0xa4 - 0x6c];
    char list[0x10];
    Bits fb4;
    char pb5[0xd0 - 0xb5];
    f32 x_in, z_in, x_out, z_out;
} Stable;

int LadderUserArray_Remove(void *list, Rider *r);
void Ent_LADDER_check_arrival(Stable *s, Rider *r);

/* The success tail at 801d7764 and the failed box test at 801d7978 clear the same fields. */
static inline void clear_mount(Stable *s, Rider *r)
{
    r->x564 = 0;
    r->mount.b20 = 0;
    r->x568 = 0;
    r->mount.b40 = 0;
    r->mount.b01 = 0;
    r->mount.b04 = 0;
    r->mount.b02 = 0;
    r->mount.b10 = r->mount.b08 = 0;
    r->mount2.b80 = r->mount2.b40 = 0;
    r->ctl.f76.b20 = 1;
    if (r->team == 0) s->fb4.b80 = 0;
    LadderUserArray_Remove(s->list, r);
}
#endif
