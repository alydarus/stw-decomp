/* Order_EffectLoadWait_Think @ 8002f780  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Activity update: while the owner's current activity (in-place slot at +0x24c, id at +0x254) has flag 0x20 or
 * 0x40: if its id is not 0xbc, notify the listener at +0x58 (slot +0x14 with the owner's position and the owner)
 * and start the effect-load wait; if it is 0xbc and 0x20 is still set, notify (slot +0x1c), start the frame wait
 * (8001e79c, called by address: its catalogue name is shared with 8001e808) and finish.
 * Xbox pair 0x90b00 has the same order; its listener slots are +0xc and +0x14 (two fewer header words), and
 * it ends with a jump to 0x90660, the finish step inlined here: clear flag 0x40 of +0x1c, mark the owner (+0x239
 * bit 0x10) when +0x50 is set, fn_800666ac, and hand the owner its order (+0x554) when this activity is still
 * the current order (+0x53c) and 0x40 stayed clear.
 * The DOL reads the activity byte again for the second 0x20 test (0x8002f7f0): the guard reads it through a->owner
 * and the owner local is taken inside the guard (a local taken first gives one more mr and keeps the byte). */
/* Field names: flags23a, pos_w (character_generated.h); order_default (80044474). */
#include "match/ctx.h"
#include "include/shared/character.h"
struct Character;
struct Listener_8002f780 {
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14(V3 *pos, Character *c);
    virtual void vf18();
    virtual void vf1c();
};
struct Act_8002f780;
extern "C" void Activities_StartStreamedAnim(ActivityData *a, void *p, s32 k);
extern "C" void Activities_StartFrameWait(ActivityData *a, s32 k);
extern "C" void Entity_trigger_target_as_self(Act_8002f780 *a);
extern "C" void Character_SetOrder(Character *c, void *p, u8 k);
struct Act_8002f780 {
    u8 pad0[0x1c];
    Bits8 flags;
    u8 pad1d[3];
    Character *owner;
    u8 pad24[0x50 - 0x24];
    u32 x50;
    void *anim;
    Listener_8002f780 *listener;

    void finish()
    {
        flags.b1 = 0;
        Character *c = owner;
        if (x50 != 0)
            c->flags239.b3 = 1;
        Entity_trigger_target_as_self(this);
        if (!flags.b1 && ((void *)c->order_cur) == this)
            Character_SetOrder(c, ((void *)c->order_default), 1);
    }
};

extern "C" void Think__19Ent_ACT_ANIM_STREAMFv(Act_8002f780 *a)
{
    if (a->owner->activity.data.flags.half.f2 || a->owner->activity.data.flags.half.f1) {
        Character *c = a->owner;
        if (c->activity.data.id != 0xbc) {
            if (a->listener != NULL)
                a->listener->vf14(&(*(V3 *)&c->pos), c);
            Activities_StartStreamedAnim(&a->owner->activity.data, a->anim, 0);
        } else if (c->activity.data.flags.half.f2) {
            if (a->listener != NULL)
                a->listener->vf1c();
            Activities_StartFrameWait(&a->owner->activity.data, -1);
            a->finish();
        }
    }
}
