/* Act39_FallLoop_AnimEnded @ 80082e6c  EXACT GC/2.7 - alydarus (AI-generated, worker G2); polished by gama20000 (AI-generated: Gemini Hydrogen, GPT-6.3 Astra)
 * Table 80318234 + 0x10. The animation 0x113 case clears Character::last_attacker
 * at +0x5e4, as in 80082658 and include/include/w6_types.h.
 */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct OwnCharacter : Character {
    char pad[0x5e4 - sizeof(Character)];
    OwnCharacter *last_attacker;
};
extern "C" void fn_80046ad0(Character *);
struct Act39_FallLoop : Activity {
    virtual ~Act39_FallLoop();
    void AnimEnded();
};
void Act39_FallLoop::AnimEnded() {
    Character *o = owner;
    switch (o->anim.clip_id) {
    case 0x112:
        rewind(o);
        break;
    case 0x113:
        loop(o, 0);
        ((OwnCharacter *)owner)->last_attacker = 0;
        byte().hi.b2 = 1;
        byte().hi.b1 = 1;
        break;
    case 0:
        rewind(o);
        break;
    case 0x115:
        loop(o, 0x116);
        fn_80046ad0(owner);
        break;
    case 0x117:
        loop(o, 0x118);
        fn_80046ad0(owner);
        break;
    case 0x116:
    case 0x118:
        rewind(o);
        break;
    case 0x114:
        break;
    }
}
