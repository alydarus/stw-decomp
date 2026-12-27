/* 80259338 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc5_AwakenDead_ReviveBodies */
//CPP
#include "match/ctx.h"

/* 80259338: shock ring of an effect. Every live unit within r of the owner that carries an item of kind 0x14 and
   passes Actc5_AwakenDead_TakeKey is hit once; stops when the number of hits reaches maxHits. Returns how many units were found.
   The units come from the 40 x 40 cell grid.
   Evidence, Xbox twin 0x9d2f0: corners low = center - V4(r, 0, r) and high = center + V4(r, 0, r) (three-value
   constructor 0x1ad190, operator- 0x1ad760, operator+ 0x1ad720) with four plain limits; whole rows of the weapon
   matrix copied as vectors, then one operator *= (0x1ad2e0); the reaction block at unit+0x230 kept in one pointer.
   away and to are references to two stored vectors, as in the matched sibling 8025dc34: the DOL stores both, the
   unset fourth part included (802594b4 to 802594e8). 8025dc34 has 86 of 86 words with both references, 75 without.
   Grey: `body` is used for the flags and the first call only, as in 80042f34; used for all calls it adds one word.
   ORIGINAL READS UNSET VALUE: the three-value constructor leaves w unset and the copies take it along. */
typedef unsigned char u8;
typedef unsigned int u32;
typedef short s16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c) : x(a), y(b), z(c) {}
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 &operator*=(float k) { x *= k; y *= k; z *= k; return *this; }
    float Mag2() const { return x * x + y * y + z * z; }
};
struct Bone {
    float m[4][4];
    V4 Column(int n) const { return V4(m[0][n], m[1][n], m[2][n]); }
};
/* what the unit holds: which bone carries it */
struct Grip { char p0[4]; int count; char p8[0x624 - 8]; u8 spare; char p625[0x630 - 0x625]; u8 bone; };
struct Character {
    char p0[0x14]; V4 pos; char p24[0xc4 - 0x24]; int kind; char pc8[0x188 - 0xc8]; Grip *grip; Bone *bones;
    char p190[0x22c - 0x190]; float health; char p230[3]; F8 f233; char p234[0x24c - 0x234]; F8 flags24c[2];
    char p24e[0x2cc - 0x24e]; void *activity_owner; char p2d0[0x53c - 0x2d0]; u32 order_cur; char p540[4]; u32 order_next;    /* names: Character in include/include/w6_types.h */
    char p548[0x61c - 0x548]; Character *nextInCell;
};
struct Actc5_AwakenDead { char p0[4]; Character *owner; char p8[0x36 - 8]; s16 maxHits; s16 hits; u8 done; };
struct Cell { char p0[0x100]; Character *first; char p104[0xc]; };
struct Grid { Cell cell[40][40]; Character *&First(u32 i, u32 j) { return cell[i][j].first; } };
extern "C" {
extern Grid *sda_m7538;
float sda_m7b70 = 0.1f;
extern char D_804494e8[];    /* the bone of a unit that holds nothing */
extern char D_8035b330[];
int EntityManager_spawn_pickup(void *, Character *, const void *, int, int, Character *, u8, int, const void *);
u8 Actc5_AwakenDead_TakeKey(Actc5_AwakenDead *, int kind);
char *Character_FindQueuedOrder(void *, u32);
void Character_SetOrder(void *, void *, u8);
void Activities_Destroy(void *);
void *Activities_placement_new(int, void *);
struct Actc6_ReviveBody { char data[0x18]; Actc6_ReviveBody(Character *, unsigned char); };
extern "C++" inline void *operator new(unsigned long size, void *slot) { return Activities_placement_new(size, slot); }
void Activity_OnStarted_stub(void *, int);
int Actc5_AwakenDead_ReviveBodies(Actc5_AwakenDead *ring, u8 countOnly, float r);
}
static inline u8 GripBone(Grip *t) {
    u8 k = t->bone;
    if ((int)k >= t->count) k = t->spare;
    return k;
}
static inline Bone *WeaponBone(Character *u) {
    if (!u->grip) return (Bone *)D_804494e8;
    return &u->bones[GripBone(u->grip)];
}
static inline void Set(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
int Actc5_AwakenDead_ReviveBodies(Actc5_AwakenDead *ring, u8 countOnly, float r) {
    int found = 0;
    Character *owner = ring->owner;
    float rr = r * r;
    u32 i0, j0, i1, j1, i, j;
    V4 center = owner->pos;
    V4 low = center - V4(r, 0.0f, r);
    if (low.x < -511.0f) low.x = -511.0f;
    if (low.z < -511.0f) low.z = -511.0f;
    V4 high = center + V4(r, 0.0f, r);
    if (high.x > 511.0f) high.x = 511.0f;
    if (high.z > 511.0f) high.z = 511.0f;
    i0 = (u32)(int)(320.0f + low.x) >> 4;
    j0 = (u32)(int)(320.0f + low.z) >> 4;
    i1 = (u32)(int)(320.0f + high.x) >> 4;
    j1 = (u32)(int)(320.0f + high.z) >> 4;
    for (i = i0; i <= i1; i++) {
        for (j = j0; j <= j1; j++) {
            Character *u;
            for (u = sda_m7538->First(i, j); u; u = u->nextInCell) {
                if (u->f233.a3 && !u->f233.a4 && u->order_cur == u->order_next && u->health > 2.0f) {
                    V4 from;
                    V4 dir;
                    V4 v1;
                    V4 v2;
                    V4 &away = v1;
                    V4 &to = v2;
                    Set(&away, u->pos.x - center.x, u->pos.y - center.y, u->pos.z - center.z);
                    to = away;
                    if (to.Mag2() < rr) {
                        char *item = Character_FindQueuedOrder(u, 0x14);
                        if (item && Actc5_AwakenDead_TakeKey(ring, u->kind)) {
                            found++;
                            if (!countOnly) {
                                Character_SetOrder(u, item, 1);
                                F8 *body = u->flags24c;
                                body->a1 = 1;
                                body->a4 = 1;
                                body[1].a3 = 1;
                                Activities_Destroy(body);
                                new ((void *)u->flags24c) Actc6_ReviveBody((Character *)u->activity_owner, 1);
                                Activity_OnStarted_stub(u->flags24c, 0);
                                Bone *bone = WeaponBone(ring->owner);
                                from = bone->Column(3);
                                dir = bone->Column(2);
                                dir *= sda_m7b70;
                                EntityManager_spawn_pickup(D_8035b330, ring->owner, &from, 0x21, 0xa, u, 1, 0, &dir);
                                if (++ring->hits >= ring->maxHits) {
                                    ring->done = 1;
                                    return found;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return found;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, pos, Shared_Character, pos) && AT(Character, kind, Shared_Character, char_type) && AT(Character, grip, Shared_Character, anim.skeleton) &&
    AT(Character, bones, Shared_Character, anim.bone_matrices) && AT(Character, health, Shared_Character, corpse_time) && AT(Character, f233, Shared_Character, flags233) &&
    AT(Character, flags24c, Shared_Character, activity) && AT(Character, activity_owner, Shared_Character, activity.character) && AT(Character, order_cur, Shared_Character, order_cur) &&
    AT(Character, order_next, Shared_Character, order_next) && AT(Character, nextInCell, Shared_Character, link.next));
SAME_LAYOUT(Actc5_AwakenDead, AT(Actc5_AwakenDead, owner, Shared_ActivityData, owner));
