/* 800da324 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RigidBodies_Load */
//CPP
#include "match/ctx.h"


/* Sizes the four arrays of the rigid body manager to the number of rigid bodies of the level and loads each animation.
   The manager is the one of 800d9728 (names at +8, skeletons at +0x10, animation data at +0x18); the array classes are
   those of 800da8b8, 80063e28, 800da7fc and 800da978, which this function calls. The level data D_80359ce0 is the World of
   800d92b8: a table with 16 bytes per rigid body at 0x18c (slwi by 4 there, step 0x10 at 0x800da3c8 here), its length at 0x194. */
struct RigidBody;
struct Skeleton;
struct AnimData;
template <class T> struct Array { T *p; int n; };
struct Manager {
    Array<RigidBody> bodies;
    Array<char *> names;
    Array<Skeleton> skeletons;
    Array<AnimData> anims;
};
struct Entry { char *name; char p4[12]; };
struct World { char p0[0x18c]; Entry *rigidBodies; int x190; int rigidBodyCount; };
extern "C" {
extern World D_80359ce0;
void RigidBodyArray_Alloc(Array<RigidBody> *, int, const char *);
void NameArray_Alloc(Array<char *> *, int, const char *);
void RigidBodySkeletonArray_Alloc(Array<Skeleton> *, int, const char *);
void RigidBodyClipArray_Alloc(Array<AnimData> *, int, const char *);
void RigidBodies_LoadAnim(Manager *, char *);
void RigidBodies_Load(Manager *m);
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f8e48
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802f8fba */
static const char *earlierText[5] = {
    "",
    "%sWORLD\\%s",
    "rigid_body.cpp",
    "GC_HW2_Release_Prefix.h",
    "%sWORLD\\%s.big",
};
void RigidBodies_Load(Manager *m) {
    int n = D_80359ce0.rigidBodyCount;
    RigidBodyArray_Alloc(&m->bodies, n, "rigid body animations");
    NameArray_Alloc(&m->names, n, "rigid body anim name list");
    RigidBodySkeletonArray_Alloc(&m->skeletons, n, "rigid body skeletons");
    RigidBodyClipArray_Alloc(&m->anims, n, "rigid body animation data");
    for (u32 i = 0; i < n; i++) RigidBodies_LoadAnim(m, D_80359ce0.rigidBodies[i].name);
}
