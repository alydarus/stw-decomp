/* Ent_LADDER_dismount @ 801d637c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6)
   AI-generated. Clean rewrite of the catalogued source (typed sub-object instead of a raw +0xa4 offset; callees
   under their reference object exports). Runs Character_set_ladder(o, a, 0), sets bit 0x20 of a's flags at +0x4c6; when a's word
   at +0xc4 is 0 it clears bit 0x80 at o+0xb4 and calls Ent_LADDER_is_at_exit_end or Ent_LADDER_is_at_entry_end depending on whether a's
   +0x18 exceeds o's +0x48; finally removes a from o's list at +0xa4 and returns whether that succeeded.
   - LadderUserArray_Remove takes the list and a: it forwards r4 untouched to its search LadderUserArray_IndexOf (801d8120); its list is
     a record pointer, a word and an unsigned count at +8 (801d8134 cmplw), 12-byte records (mulli 0xc).
   - Its result is narrowed to a byte and then to bool here (clrlwi + addic/subfe, 801d6400..801d6410), so it is
     declared u8 and this function returns bool. GC 801d81e4/e8 compares the address in r4 as a 32-bit key
     (R8 table interface). 801d6424 writes through +0x56d of a; the two range checks read o through +0xdc. */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct B8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; };
struct A { char p0[0x18]; f32 pos_y; char p1c[0xc4 - 0x1c]; int char_type; char pc8[0x4c6 - 0xc8]; B8 f4c6; char p4c7[0x564 - 0x4c7]; void *ladder; int climb_dir; B8 f56c, f56d; };
struct Rec { u32 key; int x4, x8; };
struct List { Rec *rec; u32 capacity, count; };
struct O { char p0[0x48]; f32 split_y; char p4c[0xa4 - 0x4c]; List list; char pb0[4]; B8 fb4; char pb5[0xd0 - 0xb5]; f32 x_in, z_in, x_out, z_out; };
extern "C" {
void Character_set_ladder(O *o, A *a, u8 flag);
int Ent_LADDER_is_at_exit_end(O *o, A *a);
int Ent_LADDER_is_at_entry_end(O *o, A *a);
u8 LadderUserArray_Remove(List *l, u32 key);
bool Ent_LADDER_dismount(O *o, A *a);
}
bool Ent_LADDER_dismount(O *o, A *a)
{
    Character_set_ladder(o, a, 0);
    a->f4c6.b20 = 1;
    if (a->char_type == 0) {
        o->fb4.b80 = 0;
        if (a->pos_y > o->split_y) {
            Ent_LADDER_is_at_exit_end(o, a);
        } else {
            Ent_LADDER_is_at_entry_end(o, a);
        }
    }
    return LadderUserArray_Remove(&o->list, reinterpret_cast<u32>(a));
}
