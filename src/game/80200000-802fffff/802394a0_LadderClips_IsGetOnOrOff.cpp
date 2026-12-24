/* 802394a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func IsGetOnOrOff__11LadderClipsFi */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
/* the numbers are motion ids, as at Character + 0x1ac (0x80239198, 0x802391e8) */
static inline bool IsGroup292(int id) {
    if (id == 292 || id == 293 || id == 294 || id == 295) return true;
    return false;
}
static inline bool IsGroup288(int id) {
    if (id == 288 || id == 289 || id == 290 || id == 291) return true;
    return false;
}
static inline bool IsGroup286(int id) {
    if (id == 286 || id == 287) return true;
    return false;
}
/* functions of this file on the shared ActivityData */
struct LadderClips : ActivityData {
    bool IsEither(int id) {     /* 0x80239420 */
        if (IsGroup292(id) || IsGroup288(id)) return true;
        return false;
    }
    bool IsGetOnOrOff(int id);
};
bool LadderClips::IsGetOnOrOff(int id) {
    if (IsGroup286(id) || IsEither(id)) return true;
    return false;
}
