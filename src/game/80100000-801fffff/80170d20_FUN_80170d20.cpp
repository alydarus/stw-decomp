/* 80170d20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Init__12CameraEntityFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
/* ORIGINAL READS UNSET VALUE: Vec4(v) leaves w unset; the DOL stores the never-written f3 to pos.w
   (stfs f3, 0x30(r31)) (fix for PC port: set w = 0 in the constructor). */
struct Vec3 { f32 x, y, z; };
struct Vec4 {
    f32 x, y, z, w;
    Vec4(const Vec3 &v) : x(v.x), y(v.y), z(v.z) {}    /* w stays unset, see above */
};
struct CameraInfo {    /* see 0x80170b30 */
    char p0[0xc];
    Vec3 pos;
    char p18[0x58 - 0x18];
    f32 end_time, fade_out_time, timed_trigger_time;
    char p64[4];
    int targetId;
    char p6c[0x88 - 0x6c];
    int unread_88;
};
struct Entity;
struct CameraEntity {    /* vtable 0x8032B770 */
    char p0[0x20];
    CameraInfo *info;
    Vec4 pos;
    char p34[0x40 - 0x34];
    f32 end_time, x44, fade_out_time, x4c, timed_trigger_time, x54;    /* 80170e74 */
    Entity *target;
    char p5c[2];
    u8 unread_5e;
    void Init();
};
extern char D_8035b330[];    /* the entity manager */
extern "C" Entity *EntityManager_get_entity_mapped(void *manager, int id);    /* finds an entity */
void CameraEntity::Init() {
    pos = Vec4(info->pos);
    end_time = info->end_time;
    fade_out_time = info->fade_out_time;
    timed_trigger_time = info->timed_trigger_time;
    target = EntityManager_get_entity_mapped(D_8035b330, info->targetId);
    unread_5e = info->unread_88 != 0;
}
