/* OverlaySprites_Add @ 800d17bc  EXACT GC/2.7 (99/99 words) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   HUD marker slot: takes the first free entry (used[i] == -1) of the slot list, marks it -2 and fills the label entry
   of slot first + i: colour from entry k + 0x6a of the colour table, position from *pos, packed word (r << 16) | r
   with r = rndi(f), cleared flag byte and the second colour (0x80, 0x80, 0x80, alpha).
   Slot form as in the HUD siblings 800ca670 / 800d2bbc: q = t >> 4, t -= q * 16, O::blk(q), Hd::at(t).
   Evidence and grey-area calls:
   - D_802f60a8 lies in .rodata (0x802de480..0x80311420) and is read as a const C4 table; through the const view the
     four argument loads of C4::set are issued at their uses, r, g, b, a in order (DOL 800d1858..88).
   - The DOL converts the u8 index once at the loop top (clrlwi at 800d17d8) and uses it only inside the branch, as
     the clean 800d1980 does (unsigned j = (u8)i); kept as the copy n.
   - .sdata2: 0.0f (r2-0x6928) and 0.5f (r2-0x68cc) of rndi, checked in the DOL. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"
struct V4 { f32 x, y, z, w; };
#include "include/hud_marker_block.h"
struct O {
    char p[8]; int *used; u32 count; Hd *slots; u32 first;
    Hd *blk(u32 b) { return &slots[b]; }
};
extern "C" const C4 D_802f60a8[];
extern "C" void OverlaySprites_Add(O *o, u8 k, V4 *pos, f32 f, u8 alpha);
void OverlaySprites_Add(O *o, u8 k, V4 *pos, f32 f, u8 alpha)
{
    u8 i;
    for (i = 0; i < o->count; i++) {
        u32 n = i;
        if (o->used[i] == -1) {
            o->used[i] = -2;
            const C4 *c = &D_802f60a8[k + 0x6a];
            u32 iv = (u32)rndi(f);
            u32 w = iv | (iv << 16);
            u32 t = n + o->first;
            u32 q = t >> 4;
            t -= q * 16;
            Hd *h = o->blk(q);
            (h->uvs() + h->first)[t].set(c->r, c->g, c->b, c->a);
            Ent *e = h->at(t);
            e->x = pos->x; e->y = pos->y; e->z = pos->z;
            h->at(t)->size = w;
            (h->angles() + h->first)[t] = 0;
            (h->colours() + h->first)[t].set(0x80, 0x80, 0x80, alpha);
            return;
        }
    }
}
