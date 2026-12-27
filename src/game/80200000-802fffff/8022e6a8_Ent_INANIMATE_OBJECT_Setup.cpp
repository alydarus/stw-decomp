/* 8022e6a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_INANIMATE_OBJECT_Setup */
/* hit_entity_id: 8022f29c. */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
/* Sets up an inanimate object: name, texts for being destroyed, place, and the pairs of target point and breaking point.
   target does not overlap anything else: the DOL loads target[i] for the test (8022e7ec) and again for the copy (8022e800), and moves
   the second load over the store to breaking (8022e804). The test reads it through a const pointer. */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 x, y, z, w; } V4;
typedef struct {
    char p0[0x34]; int health; char sound[4]; int unread_3c; f32 delay; char p44[4]; int max_health; char p4c[4];
    u32 *target; char p54[4]; u32 *breaking; char p5c[4]; int hit_entity_id; int unread_64; char p68[0x188 - 0x68]; char destroy_sound[4];
} Ent_INANIMATE_OBJECT;
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x80309508 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" extern void *sda_m7538;
extern "C" extern void Sound_BuildEffectList(char *, char *, void *);
extern "C" extern u32 strlen(const char *);
extern "C" extern int sprintf(char *, const char *, ...);
extern "C" extern void SoundHook_OnInanimateObject_stub(char *);
extern "C" extern void Grid_DropPointToFloor(void *, V4 *);
extern "C" extern void HittableObject_SetPlace(Ent_INANIMATE_OBJECT *, V4 *, int);
extern "C" extern void IndexArray_Alloc(u32 **, int, char *);
extern "C" void Ent_INANIMATE_OBJECT_Setup(Ent_INANIMATE_OBJECT *o, V4 *pos, int health, u32 delay, int c, int d, u32 *__restrict target, u32 *breaking, int e, int f, char *name);
static inline int isSet(const u32 *list, int i) { return list[i] != 0; }
void Ent_INANIMATE_OBJECT_Setup(Ent_INANIMATE_OBJECT *o, V4 *pos, int health, u32 delay, int c, int d, u32 *__restrict target, u32 *breaking, int e, int f, char *name) {
    char buf[0x70];
    int n;
    int i;
    int k;
    Sound_BuildEffectList(name, o->sound, 0);
    if (strlen(name) < 100) {
        sprintf(buf, "%s_DESTROY", name);
        Sound_BuildEffectList(buf, o->destroy_sound, 0);
    }
    SoundHook_OnInanimateObject_stub(name);
    Grid_DropPointToFloor(sda_m7538, pos);
    HittableObject_SetPlace(o, pos, d);
    o->unread_3c = c;
    o->health = health;
    o->max_health = health;
    o->delay = delay;
    o->hit_entity_id = e;
    o->unread_64 = f;
    n = 0;
    for (i = 0; i < 10; i++) {
        if (isSet(target, i)) n++;
    }
    IndexArray_Alloc(&o->target, n, "inanimate object target points");
    IndexArray_Alloc(&o->breaking, n, "inanimate object breaking points");
    k = 0;
    for (i = 0; i < 10; i++) {
        if (isSet(target, i)) {
            o->breaking[k] = breaking[i];
            o->target[k] = target[i];
            k++;
        }
    }
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[21] = {
    ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off",
    ".ladder_up", ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove",
    ".unreachable_on", ".unreachable_off", ".open", ".close", "GC_HW2_Release_Prefix.h",
};
