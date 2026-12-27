/* EntLoad_AUTO_PICKUP_DROP_MARKER @ 8027039c  EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) stack vec3 local struct; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * GC 80067ad0, case 172, calls this loader at 0x80068824. Xbox 0x136277, case 172 (0x1379d7),
 * calls 0x13bdc0 and records ET_AUTO_PICKUP_DROP_MARKER (0x2a4ccc). GC 8006901c also names this type.
 * Keep the EntLoad_AUTO_PICKUP_DROP_MARKER linkage used by 80067ad0. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ent_classes.h"
static const char *const pre_8030daf8[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"<",
">",
"=",
"<=",
">=",
"!=",
"+",
"-",
"*",
"/",
"KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
"GC_HW2_Release_Prefix.h"
};

extern char D_8033E328[];
void *__ct__27Ent_AUTO_PICKUP_DROP_MARKERFiRC2V3fff(void *, int, void *);
/* Memory_Alloc: allocation with a tag, the source file name, the line and the alignment */
void *Memory_Alloc(int, void *, void *, int, int);
/* field names are address names; v3c..v44 is a 3-float vector */
struct Src { char pad0[0x38]; int v38; f32 v3c, v40, v44; };

void *EntLoad_AUTO_PICKUP_DROP_MARKER(void *unused, struct Src **srcp)
{
    struct { f32 x, y, z; } v;
    struct Src *src = *srcp;
    void *obj = Memory_Alloc(sizeof(Ent_AUTO_PICKUP_DROP_MARKER), D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    if (obj != 0) {
        v.x = src->v3c;
        v.y = src->v40;
        v.z = src->v44;
        obj = __ct__27Ent_AUTO_PICKUP_DROP_MARKERFiRC2V3fff(obj, src->v38, &v);
    }
    return obj;
}
