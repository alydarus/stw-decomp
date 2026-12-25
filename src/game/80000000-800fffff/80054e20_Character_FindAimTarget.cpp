/* 80054e20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_FindAimTarget */
/* Field names: character_generated.h; flags3c, target_uid (match/target_module.h). */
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
struct TargetModule { char p0[0x2c]; Character *target; char p30[0xc]; u8 flags3c; char p3d[0x98 - 0x3d]; u32 target_uid; };    /* x98: id for 8006a218 */
/* virtual functions of every entity; things in the grid (8006ec58) and the aim target need not be characters */
struct EntityCalls {
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual V3 *v98(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57(); virtual void w58(); virtual void w59(); virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66(); virtual void w67(); virtual void w68(); virtual void w69(); virtual void w70(); virtual void w71(); virtual void w72(); virtual void w73(); virtual void w74(); virtual bool v134(); virtual bool v138(); virtual void w77(); virtual void w78(); virtual void w79(); virtual void w80(); virtual void w81(); virtual void w82(); virtual void w83(); virtual void w84(); virtual void w85(); virtual Entity *v160();
};
struct Mgr { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual Character *vb0(); };
struct Cell { char p0[0x100]; Character *head; };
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
static inline u8 HasProgress(const Character *c) { return c->progress && c->progress->timers[TIMER_FLAMING_ARROWS]; }
static inline f32 Dot(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static inline int Round(f32 x) { if (x >= 0.0f) return (int)(0.5f + x); return (int)(x - 0.5f); }
static inline f32 Wrap(f32 a) { return a - 6.28318548f * (f32)Round(a / 6.28318548f); }
/* unit vector along +z turned by a */
static inline V3 Heading(f32 a) {
    V3 v(0.0f, 0.0f, 1.0f);
    f32 c = cos(a);
    f32 s = sin(a);
    return V3(v.x * c + v.z * s, v.y, v.x * -s + v.z * c);
}

/* best target near ent: mode 0 / 1 = to the left / right of self, 2 - 4 = along ang (3 skips the characters standing in the cells, 4 takes only those) */
extern "C" Entity *Character_FindAimTarget(Character *ent, Entity *self, int mode, f32 ang)
{
    Entity *bestp;
    Character *e;
    Entity *o;
    u8 any;
    u8 i;
    f32 a, d2, best, b;
    Cell *list[25];
    u8 cnt;

    best = -100.0f;
    bestp = 0;
    any = 0;
    if (mode == 1 || mode == 0) {
        V3 *p = ((EntityCalls *)self)->v98();
        a = Wrap(atan2(p->x - ent->pos.x, p->z - ent->pos.z));
        if (mode == 1) b = Wrap(1.5707964f + a);
        else if (mode == 0) b = Wrap(a - 1.5707964f);
    } else {
        a = ang;
        best = 0.0f;
        b = ang;
        any = 1;
    }
    V3 A = Heading(a);
    V3 B = Heading(b);
    Grid_GetCellsInRadius(sda13_m7538, &(*(V3 *)&ent->pos), 25.0f, list, 25, &cnt);
    for (i = 0; i < cnt; i++) {
        if (mode != 3) {
            for (e = list[i]->head; e; e = e->link.next) {
                if (((1 << e->alliance_group) & D_8038ca98[ent->alliance_group]) && (Entity *)e != self && ((WHOLE_BYTE(e->flags239) >> 7) & 1)) {
                    V3 d(e->pos.x - ent->pos.x, e->pos.y - ent->pos.y, e->pos.z - ent->pos.z);
                    d2 = d.x * d.x + d.y * d.y + d.z * d.z;
                    if (d2 < 625.0f && (B.x * d.x + B.z * d.z >= 0.0f || any)) {
                        Nrm(d, My_sqrtf(d2));
                        f32 s = Dot(&A, &d);
                        if (mode == 2) {          /* direction only; the DOL tests for it at 0x8005525c */
                        } else if (mode == 4) {
                            if (s > 0.0f) s += (f32)e->health.hp;
                            if (e->combat_mgr) {
                                TargetModule *q = e->combat_mgr->navigator;
                                Character *r;
                                if ((q->flags3c >> 3) & 1) {
                                    if (q->target_uid) r = EntityManager_get_entity_mapped(D_8035b330, q->target_uid)->vb0();
                                    else r = 0;
                                } else {
                                    r = q->target;
                                }
                                if (r == ent && d2 < 6.0f) {
                                    f32 closeness = 6.0f - d2;
                                    closeness *= 1000.0f;
                                    s *= closeness;
                                }
                            }
                        }
                        if (s > best) {
                            best = s;
                            bestp = (Entity *)e;
                        }
                    }
                }
            }
        }
        if (mode != 4) {
            int k = 0;
            for (Entity *node = GridElement_get_thing(list[i], 0); node; node = GridElement_get_thing(list[i], ++k)) {
                o = ((EntityCalls *)node)->v160();
                if (o) {
                    if (((HasProgress(ent) && ((EntityCalls *)o)->v138()) || ((EntityCalls *)o)->v134()) && o != self) {
                        V3 *p = ((EntityCalls *)o)->v98();
                        V3 d(p->x - ent->pos.x, p->y - ent->pos.y, p->z - ent->pos.z);
                        d2 = d.len2();
                        if (d2 < 625.0f && (B.x * d.x + B.z * d.z >= 0.0f || any)) {
                            Nrm(d, My_sqrtf(d.len2()));
                            f32 s = Dot(&A, &d);
                            if (s > best) {
                                best = s;
                                bestp = o;
                            }
                        }
                    }
                }
            }
        }
    }
    return bestp;
}
