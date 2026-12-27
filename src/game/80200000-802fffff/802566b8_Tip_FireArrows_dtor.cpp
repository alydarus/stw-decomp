/* Tip_FireArrows_dtor @ 802566b8  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/tip_class.h"

struct Tip_FireArrows : Tip {
    virtual ~Tip_FireArrows();    /* first: the compiler writes the class table with this source */
    virtual u8 CanShow();         /* 80252910 */
};
Tip_FireArrows::~Tip_FireArrows() {}
