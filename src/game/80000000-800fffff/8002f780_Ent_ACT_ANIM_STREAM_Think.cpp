/* Ent_ACT_ANIM_STREAM_Think @ 8002f780  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* class: the loader switch of 80067ad0 sends entity type 179 to 802707a8, which builds the class of vtable 80313f40;
   Xbox switch 138791, case 137b04, names type 179 ET_ACT_ANIM_STREAM.
   Think: slot +0x120, the only activity call of 80043dc8, whose text is "CHARACTER::think.  Activity has no owning character".
 * Activity update: while the owner's current activity (in-place slot at +0x24c, id at +0x254) has flag 0x20 or
 * 0x40: if its id is not 0xbc, notify the listener at +0x58 (slot +0x14 with the owner's position and the owner)
 * and start the effect-load wait; if it is 0xbc and 0x20 is still set, notify (slot +0x1c), start the frame wait
 * (8001e79c, called by address: its catalogue name is shared with 8001e808) and finish.
 * Xbox pair 0x90b00 has the same order; its listener slots are +0xc and +0x14 (two fewer header words), and
 * it ends with a jump to 0x90660, the finish step inlined here: clear flag 0x40 of +0x1c, mark the owner (+0x239
 * bit 0x10) when +0x50 is set, Entity_trigger_self, and hand the owner its order (+0x554) when this activity is still
 * the current order (+0x53c) and 0x40 stayed clear.
 * The DOL reads the activity byte again for the second 0x20 test (0x8002f7f0): the guard reads it through a->owner
 * and the owner local is taken inside the guard (a local taken first gives one more mr and keeps the byte). */
#include "match/ctx.h"
struct Bits_8002f780 {
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
};
struct V3_8002f780 {
    f32 x, y, z;
};
struct Character_8002f780;
struct Listener_8002f780 {
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14(V3_8002f780 *pos, Character_8002f780 *c);
    virtual void vf18();
    virtual void vf1c();
};
struct CurActivity_8002f780 {
    Bits_8002f780 flags;
    u8 pad1[7];
    s32 id;
};
struct Character_8002f780 {
    u8 pad0[0x14];
    V3_8002f780 pos;
    u8 pad20[0x239 - 0x20];
    Bits_8002f780 flags239;
    u8 pad23a[0x24c - 0x23a];
    CurActivity_8002f780 activity;
    u8 pad258[0x53c - 0x258];
    void *order_cur;
    u8 pad540[0x554 - 0x540];
    void *x554;
};
struct Act_8002f780;
extern "C" void Activities_StartEffectLoadWait(CurActivity_8002f780 *a, void *p, s32 k);
extern "C" void fn_8001e79c(CurActivity_8002f780 *a, s32 k);
extern "C" void Entity_trigger_self(Act_8002f780 *a);
extern "C" void fn_800440ec(Character_8002f780 *c, void *p, u8 k);
struct Act_8002f780 {
    u8 pad0[0x1c];
    Bits_8002f780 flags;
    u8 pad1d[3];
    Character_8002f780 *owner;
    u8 pad24[0x50 - 0x24];
    u32 x50;
    void *x54;
    Listener_8002f780 *listener;

    void finish()
    {
        flags.b40 = 0;
        Character_8002f780 *c = owner;
        if (x50 != 0)
            c->flags239.b10 = 1;
        Entity_trigger_self(this);
        if (!flags.b40 && c->order_cur == this)
            fn_800440ec(c, c->x554, 1);
    }
};

extern "C" void Ent_ACT_ANIM_STREAM_Think(Act_8002f780 *a)
{
    if (a->owner->activity.flags.b20 || a->owner->activity.flags.b40) {
        Character_8002f780 *c = a->owner;
        if (c->activity.id != 0xbc) {
            if (a->listener != NULL)
                a->listener->vf14(&c->pos, c);
            Activities_StartEffectLoadWait(&a->owner->activity, a->x54, 0);
        } else if (c->activity.flags.b20) {
            if (a->listener != NULL)
                a->listener->vf1c();
            fn_8001e79c(&a->owner->activity, -1);
            a->finish();
        }
    }
}
