/* plasma_pattern.h - PlasmaPattern, the base of the nine ways to lay the bolts of the plasma effects (class table 0x8033775c, all 0: both functions are
 * pure), for C++. The pool 801ffee8 holds one of each. The arguments come from the functions of the nine classes. */
#ifndef SHARED_PLASMA_PATTERN_H
#define SHARED_PLASMA_PATTERN_H
#include "include/shared/types.h"
struct Bolt;
struct PlasmaPattern {
    PlasmaPattern() {}
    virtual int Update(Bolt *bolts, u8 count) = 0;                     /* +08 */
    virtual void PlaceBolts(f32 *width, Bolt *bolts, u8 count) = 0;    /* +0c */
};
#endif
