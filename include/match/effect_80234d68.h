/* The entity of 80234d68 (enable) and of the release functions 80234b9c, 80234d10, 80234e00, 80234e5c, 80234eb4.
 * handle (+0x30): made by 80195060 on the object at r13-0x6a54 when enabled (80234d68), -1 when there is none; the
 *   release functions hand it back with 80193e28 or 80194014 and reset it to -1.
 * sound (+0x34): set up with 80180b20 at the position +0x18 (80234d68) and stopped with 8018109c, the call that stops
 *   the sound link of the plasma effect (include/match/plasma.h). */
#ifndef MATCH_EFFECT_80234D68_H
#define MATCH_EFFECT_80234D68_H

typedef struct Effect_80234d68 {
    char p0[0x18];
    char pos[0x10];
    s32 x28;
    void *x2c;
    s32 handle;
    void *sound;
    void *x38;
} Effect_80234d68;

#endif
