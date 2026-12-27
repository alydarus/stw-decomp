/* 8025ab54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc6_SpawnClones_Update */
//CPP
#include "match/ares.h"
#include "match/playing_clip.h"

struct Named { virtual const char *name(); };    /* first virtual function of Character */
struct D { char p[0x40]; };
/* fields as in the constructor 8025a6e0 */
struct Actc6_SpawnClones { ActivityData base; int effect; u8 spawned, is_clone, spawns; };
extern "C" Ares *sda_m62a8;
extern "C" D D_8035b330;
extern "C" char D_8030c8d0[];
extern "C" int sprintf(char *, const char *, ...);
extern "C" Entity *EntityManager_find_by_name(D *, char *, int);
extern "C" void EntityManager_trigger(D *, int, Character *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030c8d0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x8030ca42 */
static const char *earlierText[1] = {
    "GC_HW2_Release_Prefix.h",
};
extern "C" void Update__17Actc6_SpawnClonesFv(Actc6_SpawnClones *o);
void Update__17Actc6_SpawnClonesFv(Actc6_SpawnClones *o) {
    if (!o->is_clone) {
        if (o->spawned) return;
        if (!o->spawns) return;
        {
            Character *e = o->base.owner;
            AnimClip *n = PLAYING_CLIP(e);
            u32 lim;
            int i;
            if (n->meta.impact.type == 1) {
                lim = n->meta.impact.frames_to_impact;
                if (lim <= 1 || lim >= n->frame_count) lim = n->frame_count >> 1;
            } else {
                lim = n->frame_count >> 1;
            }
            if (e->anim.frame < lim) return;
            o->spawned = 1;
            for (i = 0; i < 2; i++) {
                Ares *g = sda_m62a8;
                if (g->cloner_spawner == 0) {
                    char buf[0x48];
                    sprintf(buf, "_Spawner_%s_Cloners", ((Named *)g->leader)->name());
                    g->cloner_spawner = EntityManager_find_by_name(&D_8035b330, buf, 1);
                }
                EntityManager_trigger(&D_8035b330, g->cloner_spawner->uid, o->base.owner);
            }
            o->base.owner->flags236.b2 = 1;
        }
    } else {
            Ares *g = sda_m62a8;
            Character *e = o->base.owner;
            float f = g->leader->yaw;
            if (e->yaw != f) e->yaw_changed = 1;
            e->yaw = f;
    }
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[20] = {
    ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off",
    ".ladder_up", ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove",
    ".unreachable_on", ".unreachable_off", ".open", ".close",
};
