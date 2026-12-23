/* 80233de4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Init__12SquadManagerFi */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030a168 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
struct ActivityArray {
    void **activity;
    int count;
};
extern "C" void entity_classes_squads_new_802341ec(ActivityArray *, int count, const char *name);
/* vtable 0x8033c7c4 */
struct SquadManager {
    char p0[0x34];
    ActivityArray activities;
    void Init(int count);
};
void SquadManager::Init(int count) { entity_classes_squads_new_802341ec(&activities, count, "squad activities"); }
