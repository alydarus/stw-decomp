/* PowerState: the power bar and the rage meter of a character (Character +0xc0, pool 803500b0; constructor 801ed858).
 * Rage meter: 801eddd4 sets the four words, 801ede30 takes decrement off current every frame, 801ede04 compares current
 * with threshold, 801edf44 raises current up to max. While filling_blocked is set 801edf44 adds nothing (801edfd4 sets it
 * and empties the meter, 801edfc8 clears it).
 * Power bar: 801eda30 clamps rage to max_rage (the older field names of character_hit_800468e0.h are kept).
 * left is the running time of the zap mode started by 801edfe8 and counted down by 801ee32c. */
#ifndef STW_POWER_STATE_H
#define STW_POWER_STATE_H

typedef struct PowerState {
    unsigned max;
    unsigned threshold;
    unsigned decrement;
    unsigned current;
    float x10;
    unsigned char filling_blocked;
    char p15[3];
    short max_rage;
    short rage;
    unsigned char rage_mode;
    unsigned char guard;
    char p1e[2];
    struct Character *owner;
    char p24[0x34 - 0x24];
    float x34;
    float left;
} PowerState;

#endif
