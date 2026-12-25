/* tip_class.h - Tip, a hint for the player (members: match/hints.h), with its class table 0x8033D900. There is one class for each hint, with a CanShow of its
 * own; the tables stand at 8033d920 .. 8033dd3f. Included by the sources of the destructors. */
#ifndef MATCH_TIP_CLASS_H
#define MATCH_TIP_CLASS_H
#include "match/ctx.h"

extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Tip {
#ifdef TIP_OWN_DTOR
    virtual ~Tip();                 /* +08 8025618c */
#else
    virtual ~Tip() {}
#endif
    virtual u8 CanShow() = 0;       /* +0c */
    virtual int Show();             /* +10 80256204 */
    virtual int Hide();             /* +14 802562a4 */
    virtual void ResetTimer();      /* +18 802561f4 */
    virtual void ForgetShown();     /* +1c 802561d4 */
};

#endif
