/* Grid_FindEnemiesInCone @ 8007204c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Cone query: units of the cells around `from` that are hostile to the viewer and inside the cone towards its focus.
   Evidence and grey-area calls (CONTRIBUTING "Rulings"):
   - 80072090 squares range for the distance test; Grid_GetCellsInRadius uses the original radius in f1 at 80071c10..24.
   - Character_GetAimTarget returns viewer+0x5f0 (the stored pointer). 800720d8..e4 calls vtable slot +0xa0 of the focus and reads
     xyz of the returned pointer. The units are entities: the Character vtable 0x803164dc installs the entity base body
     8002e474 at +0xa0 (it returns slot +0x98, which the Character override 8003b11c answers with this + 0x14), so they
     use the base interface prefix through +0xa0. Each preceding slot is backed by the GC base and Xbox table at
     00281d80. The destructor is at +0x7c; +0x98..+0xa0 expose the xyz prefix. This unit emits no vtable.
   - 800723bc..d0 divides 1 by the length and scales all three components in place before the cone test.
   - 800724cc..500 builds 170 twelve-byte hits. The half angle is the float at 8047b228 (pi/4).
   - The alliance byte at +0x232 indexes the alliance masks (Character layout, 22 groups and sentinel 0x16). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE

struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    void operator*=(f32 k) { x *= k; y *= k; z *= k; }
    V3 operator*(f32 k) const { return V3(x * k, y * k, z * k); }
    void rot_y(f32 a) {
        f32 co, x0, si;
        x0 = x;
        co = cosf(a);
        si = sinf(a);
        x = x * co + z * si;
        z = x0 * -si + z * co;
    }
};

struct Bits {
    u8 m80 : 1, m40 : 1, m20 : 1, m10 : 1, m08 : 1, m04 : 1, m02 : 1, m01 : 1;
};

struct EntityPositionInterface {
    virtual int slot_008();                            /* +008 800666a4: returns the word at +8 */
    virtual void slot_00c();                           /* +00c 8002e550: empty; Xbox ret */
    virtual void slot_010();                           /* +010 8002e554: empty; Xbox ret */
    virtual void slot_014();                           /* +014 8002e558: empty; Xbox ret */
    virtual void slot_018(EntityPositionInterface *);          /* +018 8002e55c: Xbox ret 4; overrides call slots +0x08 / +0xb0 of the argument */
    virtual void slot_01c();                           /* +01c 8002e560: empty; Xbox ret */
    virtual void slot_020();                           /* +020 8002e564: empty; Xbox ret */
    virtual void slot_024(int);                        /* +024 8002e568: Xbox ret 4; the group override 801750e4 (int arg1) forwards the word to this slot of its members */
    virtual void slot_028(int);                        /* +028 8002e56c: Xbox ret 4; the group override 80175164 (int arg1) forwards the word to this slot of its members */
    virtual void slot_02c(int);                        /* +02c 8002e570: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual void slot_030(int);                        /* +030 8002e5a0: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual void slot_034(int);                        /* +034 8002e5d0: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual void slot_038(int);                        /* +038 8002e600: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual void slot_03c(int);                        /* +03c 8002e630: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual void slot_040(int);                        /* +040 8002e660: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual void slot_044(int);                        /* +044 8002e690: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual void slot_048(int);                        /* +048 8002e6c0: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual void slot_04c(int);                        /* +04c 8002e6f0: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual void slot_050(int);                        /* +050 8002e720: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual void slot_054(int);                        /* +054 8002e750: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual void slot_058(int);                        /* +058 8002e780: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual void slot_05c(int);                        /* +05c 8002e7b0: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual void slot_060(int);                        /* +060 8002e7e0: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual void slot_064(int);                        /* +064 8002e810: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual void slot_068(int);                        /* +068 8002e840: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual void slot_06c(int);                        /* +06c 8002e870: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual void slot_070(int);                        /* +070 8002e8a0: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual void slot_074(int);                        /* +074 8002e8d0: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual void slot_078(int);                        /* +078 8002e900: Xbox ret 4; base passes the word on to Entity_LogEvent */
    virtual ~EntityPositionInterface();                     /* +07c 8003ae8c: destructor (deleting flag in r4) */
    virtual EntityPositionInterface *slot_080(int);            /* +080 8002e45c: returns this; Xbox mov eax,ecx / ret 4 */
    virtual EntityPositionInterface *slot_084();               /* +084 8002e458: returns this; Xbox mov eax,ecx / ret */
    virtual void slot_088();                           /* +088 8002e460: empty; Xbox ret */
    virtual u8 *slot_08c(u8 *);                        /* +08c 8002e464: returns its argument; overrides read bytes from it and return it advanced */
    virtual u8 *slot_090(u8 *, int *);                 /* +090 8002e46c: returns its first argument; overrides store bytes there and decrement *second */
    virtual void slot_094();                           /* +094 80066a48: empty; Xbox ret */
    virtual V3 *slot_098();                            /* +098 80012ac0: returns 0; the Character override returns this + 0x14 */
    virtual V3 *slot_09c();                            /* +09c 8002a54c: returns slot_098() */
    virtual V3 *slot_0a0();                            /* +0a0 8002e474: returns slot_098() (Xbox tail jump to the same slot) */
};

struct Character : EntityPositionInterface {
    char p04[0x14 - 4];
    V3 pos;
    char p20[0x232 - 0x20];
    u8 team;
    char p233[0x239 - 0x233];
    Bits f239;
    char p23a[0x61c - 0x23a];
    Character *next_in_cell;
};

struct Cell {
    char p0[0x100];
    Character *first;
};

struct Hit {
    Hit *next;
    Character *unit;
    f32 dist2;
};

struct HitList {
    Hit nodes[170];
    Hit *free;
    Hit *head;
    int capacity;
    int maximum;
    char p808[8];
};

struct Viewer {
    char p0[0x50];
    f32 heading;
    char p54[0x232 - 0x54];
    u8 team;
    char p233[0x5f0 - 0x233];
    EntityPositionInterface *focus;
};

extern "C" {
extern u32 D_8038ca98[];
void Grid_GetCellsInRadius(void *, V3 *, f32, Cell **, int, u8 *);
void HitList170_Init(HitList *, u8);
u8 HitList170_Insert(HitList *, Character *, f32);
EntityPositionInterface *Character_GetAimTarget(Viewer *);    /* any entity, not only a character (80054e20) */
}

extern "C" void Grid_FindEnemiesInCone(void *grid, V3 *from, EntityPositionInterface **out, u8 *count, int max, Viewer *vw, f32 range) {
    u8 ncells;
    Cell *cells[0x19];
    HitList hits;
    V3 fwd;
    f32 cone;
    Character *u;
    f32 radius = range;
    range *= range;
    ncells = 0;
    Grid_GetCellsInRadius(grid, from, radius, cells, 0x19, &ncells);
    HitList170_Init(&hits, (u8)max);
    EntityPositionInterface *focus = Character_GetAimTarget(vw);
    if (focus) {
        const V3 *p = focus->slot_0a0();
        V3 d(p->x - from->x, p->y - from->y, p->z - from->z);
        f32 inv = 1.0f / sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
        fwd = d * inv;
    } else {
        fwd = V3(0.0f, 0.0f, 1.0f);
        fwd.rot_y(vw->heading);
    }
    f32 half_cone = 0.7853982f;
    cone = cosf(half_cone);
    for (u8 i = 0; i < ncells; i++) {
        for (u = cells[i]->first; u; u = u->next_in_cell) {
            if ((D_8038ca98[vw->team] & (1u << u->team)) && u != focus && u->f239.m80) {
                V3 d(u->pos.x - from->x, u->pos.y - from->y, u->pos.z - from->z);
                f32 dist2 = d.x * d.x + d.y * d.y + d.z * d.z;
                if (dist2 < range) {
                    d *= 1.0f / sqrtf(dist2);
                    if (fwd.x * d.x + fwd.y * d.y + fwd.z * d.z > cone) {
                        if (!HitList170_Insert(&hits, u, dist2)) range = dist2;
                    }
                }
            }
        }
    }
    *count = 0;
    Hit *h = hits.head;
    if (focus) {
        out[*count] = focus;
        (*count)++;
    }
    while (h && *count < (u8)max) {
        out[*count] = h->unit;
        (*count)++;
        h = h->next;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, pos, Shared_Character, pos) && AT(Character, team, Shared_Character, alliance_group) && AT(Character, f239, Shared_Character, flags239) &&
    AT(Character, next_in_cell, Shared_Character, link.next));
SAME_LAYOUT(Viewer, AT(Viewer, heading, Shared_Character, yaw) && AT(Viewer, team, Shared_Character, alliance_group) && AT(Viewer, focus, Shared_Character, aimed_entity));
