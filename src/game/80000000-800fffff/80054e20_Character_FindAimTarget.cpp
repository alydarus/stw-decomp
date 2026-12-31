/* 80054e20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_FindAimTarget; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* The bow looks for something to aim at within 25 m (called by 8002c7e0): enemies, and entities that arrows can break. Each one gets a mark,
 * the cosine of the angle between the wanted direction and the way to it; the best mark wins. Class table names: entity_iface_803145bc.h and
 * shared/hittable_chain.h. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; }
    f32 len2() const { return x * x + y * y + z * z; }
};
#define SHARED_OWN_V3
#include "include/shared/character.h"
#include "match/player_progress.h"
static inline void Nrm(V3 &v, f32 l) { f32 s = 1.0f / l; v.x *= s; v.y *= s; v.z *= s; }  /* as in exact 801cad60 */
struct Character;
struct TargetModule { char p0[0x2c]; Character *target; char p30[0xc]; Bits8 order_flags; char p3d[0x98 - 0x3d]; u32 wanted_uid; };    /* match/target_module.h */
/* virtual functions of every entity; things in the grid (8006ec58) and the aim target need not be characters */
struct EntityCalls {
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual V3 *GetPosition(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57(); virtual void w58(); virtual void w59(); virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66(); virtual void w67(); virtual void w68(); virtual void w69(); virtual void w70(); virtual void w71(); virtual void w72(); virtual void w73(); virtual void w74(); virtual bool CanBeHitByMissile(); virtual bool CanBeHitByFire(); virtual void w77(); virtual void w78(); virtual void w79(); virtual void w80(); virtual void w81(); virtual void w82(); virtual void w83(); virtual void w84(); virtual void w85(); virtual Entity *AsDestructable();
};
struct Mgr { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual Character *GetCharacter(); };
struct Cell { char p0[0x100]; Character *head; };
#include "include/game_enums.h"
/* how to look */
enum AimSearch {
    AIM_NEXT_LEFT = 0, AIM_NEXT_RIGHT = 1,      /* the one beside the present target, on that side */
    AIM_AHEAD = 2,                              /* anything along yaw */
    AIM_THINGS = 3,                             /* only entities that break */
    AIM_CHARACTERS = 4                          /* only characters: the healthiest first, and before all who is near and after the archer */
};
extern "C" {
extern f32 D_804782e0[];
extern int D_8038ca98[];
extern char D_8035b330[];
extern char *sda13_m7538;
extern double __frsqrte(double);
double atan2(double, double);
double cos(double);
double sin(double);
Mgr *EntityManager_get_entity_mapped(char *, int id);
Entity *GridElement_get_thing(Cell *, u32);
void Grid_GetCellsInRadius(void *, V3 *, f32, Cell **, int, u8 *);
}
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
        return D_804782e0[0];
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
        if (cls == 1) return D_804782e0[0];
        return x;
    }
}
static inline u8 HasFireArrows(const Character *c) { return c->progress && c->progress->timers[TIMER_FLAMING_ARROWS]; }
static inline f32 Dot(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static inline int Round(f32 x) { if (x >= 0.0f) return (int)(0.5f + x); return (int)(x - 0.5f); }
static inline f32 Wrap(f32 a) { return a - 6.28318548f * (f32)Round(a / 6.28318548f); }
/* unit vector in the direction a */
static inline V3 Heading(f32 a) {
    V3 v(0.0f, 0.0f, 1.0f);
    f32 c = cos(a);
    f32 s = sin(a);
    return V3(v.x * c + v.z * s, v.y, v.x * -s + v.z * c);
}

extern "C" Entity *Character_FindAimTarget(Character *archer, Entity *present, int mode, f32 yaw)
{
    Entity *best_target;
    Character *enemy;
    Entity *thing;
    u8 all_around;              /* no side is excluded */
    u8 i;
    f32 to_yaw, dist_sq, best, side_yaw;
    Cell *cells[25];
    u8 cell_count;

    best = -100.0f;
    best_target = 0;
    all_around = 0;
    if (mode == AIM_NEXT_RIGHT || mode == AIM_NEXT_LEFT) {
        V3 *present_pos = ((EntityCalls *)present)->GetPosition();
        to_yaw = Wrap(atan2(present_pos->x - archer->pos.x, present_pos->z - archer->pos.z));
        if (mode == AIM_NEXT_RIGHT) side_yaw = Wrap(1.5707964f + to_yaw);
        else if (mode == AIM_NEXT_LEFT) side_yaw = Wrap(to_yaw - 1.5707964f);
    } else {
        to_yaw = yaw;
        best = 0.0f;            /* only what lies in front */
        side_yaw = yaw;
        all_around = 1;
    }
    V3 wanted = Heading(to_yaw);
    V3 side = Heading(side_yaw);
    Grid_GetCellsInRadius(sda13_m7538, &(*(V3 *)&archer->pos), 25.0f, cells, 25, &cell_count);
    for (i = 0; i < cell_count; i++) {
        /* enemies in this cell; flags239.b0: he may be aimed at */
        if (mode != AIM_THINGS) {
            for (enemy = cells[i]->head; enemy; enemy = enemy->link.next) {
                if (((1 << enemy->alliance_group) & D_8038ca98[archer->alliance_group]) && (Entity *)enemy != present && ((WHOLE_BYTE(enemy->flags239) >> 7) & 1)) {
                    V3 way(enemy->pos.x - archer->pos.x, enemy->pos.y - archer->pos.y, enemy->pos.z - archer->pos.z);
                    dist_sq = way.x * way.x + way.y * way.y + way.z * way.z;
                    if (dist_sq < 625.0f && (side.x * way.x + side.z * way.z >= 0.0f || all_around)) {
                        Nrm(way, My_sqrtf(dist_sq));
                        f32 mark = Dot(&wanted, &way);
                        if (mode == AIM_AHEAD) {          /* direction only; the DOL tests for it at 0x8005525c */
                        } else if (mode == AIM_CHARACTERS) {
                            if (mark > 0.0f) mark += (f32)enemy->health.hp;
                            if (enemy->combat_mgr) {
                                TargetModule *navigator = enemy->combat_mgr->navigator;
                                Character *his_target;
                                if (navigator->order_flags.b4) {
                                    if (navigator->wanted_uid) his_target = EntityManager_get_entity_mapped(D_8035b330, navigator->wanted_uid)->GetCharacter();
                                    else his_target = 0;
                                } else {
                                    his_target = navigator->target;
                                }
                                if (his_target == archer && dist_sq < 6.0f) {
                                    f32 closeness = 6.0f - dist_sq;
                                    closeness *= 1000.0f;
                                    mark *= closeness;
                                }
                            }
                        }
                        if (mark > best) {
                            best = mark;
                            best_target = (Entity *)enemy;
                        }
                    }
                }
            }
        }
        /* things in this cell that break; some only by fire arrows */
        if (mode != AIM_CHARACTERS) {
            int k = 0;
            for (Entity *node = GridElement_get_thing(cells[i], 0); node; node = GridElement_get_thing(cells[i], ++k)) {
                thing = ((EntityCalls *)node)->AsDestructable();
                if (thing) {
                    if (((HasFireArrows(archer) && ((EntityCalls *)thing)->CanBeHitByFire()) || ((EntityCalls *)thing)->CanBeHitByMissile()) && thing != present) {
                        V3 *thing_pos = ((EntityCalls *)thing)->GetPosition();
                        V3 way(thing_pos->x - archer->pos.x, thing_pos->y - archer->pos.y, thing_pos->z - archer->pos.z);
                        dist_sq = way.len2();
                        if (dist_sq < 625.0f && (side.x * way.x + side.z * way.z >= 0.0f || all_around)) {
                            Nrm(way, My_sqrtf(way.len2()));
                            f32 mark = Dot(&wanted, &way);
                            if (mark > best) {
                                best = mark;
                                best_target = thing;
                            }
                        }
                    }
                }
            }
        }
    }
    return best_target;
}
