/* EntityPointerArray_Alloc @ 80063d8c EXACT GC/2.7 -O4,s -str pool (lin.py lifter); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Fields: callers pass the texts "instanced geometry master entities" (80061e04), "static geometry master entities" (80062b00) and "masters" (80067ad0, entity manager). */
#include "match/ctx.h"
/* shared header string tables and the other texts of this unit, in the order of its pool at 0x802ec9e0 */
static const char *const unitText[] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
    "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo", "", "WORLD", "model_database.cpp", "flipbooks",
    "Flipbooks: %d Thinkers: %d\n", "thinking flipbooks", "instanced geometry master names",
    "instanced geometry master entities", "instanced geometry master settings", "GC_HW2_Release_Prefix.h",
};
typedef struct Entity Entity;
typedef struct EntityPointerArray { Entity **data; int count; } EntityPointerArray;
extern char D_80316CB0[];    /* memory name of the unit */
extern void *Memory_Alloc(u32 size, char *name, const char *file, int line, int align);
void EntityPointerArray_Alloc(EntityPointerArray *array, int count, const char *name) {    /* name: every caller passes one in r5, or 0; not read here */
    Entity **data = (Entity **)Memory_Alloc(count * sizeof(Entity *), D_80316CB0, "GC_HW2_Release_Prefix.h", 56, 4);
    array->data = data;
    array->count = count;
}
