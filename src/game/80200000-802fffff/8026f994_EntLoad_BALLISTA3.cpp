/* 8026f994 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_BALLISTA3; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* ORIGINAL READS UNSET VALUE: f31 at 8026fa3c: nothing in the function sets it before the read (a fourth component left out). */
/* GC 8026f9e4 calls 8018f428 with the allocation in r3. Use the actual constructor symbol for the relocation. */
/* Members: kind .. linked_entity as in Ent_BALLISTA3 (match/ent_classes.h), which gets a copy (8018f6e8); detach_trigger: 801911f4; has_body, body_name, world_index: 8018f864; has_flipbook, flipbook:
 * 8018f9b0; destroyed_master: the entity that is off from the start (8018f9b0) and switched on when the gun blows up (8018fce0), in the level files always a MASTER.
 * box_count, boxes: in all the levels' ENTITIES files the word at +0x40 is the place of +0x38 boxes of 0x24 bytes in the data block (a point, then the lowest and highest corner from it). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; V4() {} V4(const V3 &v) : x(v.x), y(v.y), z(v.z) {} };
struct R {
    char p0[0xc]; V3 pos; float yaw; char p1c[0x38 - 0x1c]; u32 box_count; char p3c[4]; u32 boxes; u32 kind; u32 base_index, spin_index, tilt_index; u32 flipbook; u32 has_flipbook; char p5c[4]; u32 body_name; u32 world_index;
    V3 use_offset, gunner_offset, pivot; u32 muzzles; V3 muzzle_offset_a, muzzle_offset_b; u32 attach_trigger, detach_trigger, step_degrees; float shot_time; u32 shots_per_load; float reload_time; u32 load_count, reload_start_trigger, reload_end_trigger; float post_reload_delay; u32 destroyed_master, linked_entity;
};
struct Desc {
    u32 kind; V4 pos; float yaw; u32 base_index, spin_index, tilt_index; V4 use_offset, gunner_offset, pivot, muzzle_offset_a, muzzle_offset_b; u32 muzzles; float step_degrees, shot_time; u32 shots_per_load; float reload_time; u32 attach_trigger, detach_trigger, load_count, reload_start_trigger, reload_end_trigger; float post_reload_delay; u32 destroyed_master;
    u8 has_body; char pa5[3]; char *body_name; u32 world_index; u8 has_flipbook; char pb1[3]; u32 flipbook, linked_entity;
    Desc() { attach_trigger = 0; detach_trigger = 0; reload_start_trigger = 0; reload_end_trigger = 0; destroyed_master = 0; linked_entity = 0; }
};
struct A { char p0[0x38]; char *data; char *names; };
struct B { R *record; char p4[0x4c]; u32 ballistas; };
struct O;
extern "C" {
extern char D_8033e328[];
/* texts of the shared header; they open the strings of this unit at 0x8030daf8 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[14] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/", "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
    "GC_HW2_Release_Prefix.h", "Character %d (whose character type is %s) is using test animation '%s'\n",
    "NEW_WEAPON",
};
void *Memory_Alloc(u32, char *, char *, int, int);
O *__ct__13Ent_BALLISTA3Fv(void *);
int stricmp(char *, void *);
void fn_8018f648(O *, Desc *);
void TriggerArea_set_boxes(O *, int, void *);
}
#define SHARED_OWN_V3
#define SHARED_OWN_V4
#include "match/ent_classes.h"

extern "C" O *EntLoad_BALLISTA3(A *a, B *b) {
    O *o;
    R *r = b->record;
    o = (O *)Memory_Alloc(sizeof(Ent_BALLISTA3), D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (o) o = __ct__13Ent_BALLISTA3Fv(o);
    {
        Desc d;
        d.kind = r->kind;
        d.pos = V4(r->pos);
        d.yaw = r->yaw;
        d.base_index = r->base_index;
        d.spin_index = r->spin_index;
        d.tilt_index = r->tilt_index;
        d.use_offset = V4(r->use_offset);
        d.use_offset.z += -0.75f;
        d.gunner_offset = V4(r->gunner_offset);
        d.gunner_offset.y = 0.0f;
        d.gunner_offset.z += -0.75f;
        d.pivot = V4(r->pivot);
        d.step_degrees = r->step_degrees;
        d.shot_time = r->shot_time;
        d.shots_per_load = r->shots_per_load;
        d.reload_time = r->reload_time;
        d.attach_trigger = r->attach_trigger;
        d.detach_trigger = r->detach_trigger;
        d.muzzle_offset_a = V4(r->muzzle_offset_a);
        d.muzzle_offset_b = V4(r->muzzle_offset_b);
        d.muzzles = r->muzzles;
        d.reload_start_trigger = r->reload_start_trigger;
        d.reload_end_trigger = r->reload_end_trigger;
        d.post_reload_delay = r->post_reload_delay;
        d.load_count = r->load_count;
        d.destroyed_master = r->destroyed_master;
        d.has_body = 0;
        d.has_flipbook = 0;
        if (stricmp("", a->names + r->body_name)) {
            d.has_body = 1;
            d.body_name = a->names + r->body_name;
            d.world_index = r->world_index;
        }
        if (r->has_flipbook) {
            d.has_flipbook = 1;
            d.flipbook = r->flipbook;
        }
        d.linked_entity = r->linked_entity;
        fn_8018f648(o, &d);
    }
    TriggerArea_set_boxes(o, r->box_count, a->data + r->boxes);
    b->ballistas++;
    return o;
}
