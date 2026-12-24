/* PriestessBall_Update @ 801a3bec  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a machine-tuned match)
 * GC 801a3c20/48/94 adds a byte index before the field displacement. The table covers seven records, 121..127.
 * 801a3c68/74/7c loads xyz from the pointer returned by 801a46dc. Xbox 0x5168d..9d makes the same three copies.
 * GC 801a35ac sets the 0x1a98 owner stride; 801a4284 reads its final word. 801a45d8/dc reads record+0x24/+0x28.
 * The block separates slots, words, four-byte colors and counters; 801a4274 and 801a4260 address +0x140/+0x180. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

struct V3 {
    f32 x, y, z;
    V3 &operator=(const V3 &v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct Slot { V3 pos; u32 id; };
struct Block { Slot slot[16]; u32 x100[16]; u8 color[16][4]; u8 count[16]; };
struct Ref { Block *block; u16 h4; u16 index; };
struct Record { char p0[0x24]; f32 x24, x28; };
struct O { char p0[0x40]; Record rec[0x80]; Ref *refs[0x80]; s32 order[0x80]; char tail[0x1a98 - 0x1a40]; };

extern "C" bool PriestessBall_UpdateParticles(O *o);
extern "C" V3 *PriestessBall_GetPosition(O *o);
extern "C" s8 PriestessSprite_StepAngle(char *p);

extern "C" int PriestessBall_Update(O *o, u8 add) {
    Ref *r;
    u32 i;
    PriestessBall_UpdateParticles(o);
    for (i = 0x79; i < 0x80; i++) {
        r = *(Ref **)((char *)&o->refs + sizeof(Ref *) * o->order[i]);
        if (r->block->slot[r->index].id != 0xffffffff) {
            char *rec = (char *)&o->rec + i * 0x2c;
            r->block->slot[r->index].pos = *PriestessBall_GetPosition(o);
            if (add) {
                u8 c = ((u8 *)&r->block->count)[r->index];
                ((u8 *)&r->block->count)[r->index] = c + PriestessSprite_StepAngle(rec);
            }
        }
    }
    return 1;
}
