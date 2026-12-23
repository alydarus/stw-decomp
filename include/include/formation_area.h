/* The formation inside a FORMATION_AREA entity (entity +0x20; 801d8bb8 passes it on). It starts with the member table of
 * 801e7d64 / 801e7db0 / 801e7e00 (slots, room, number); armed, focus, radius and mode are named in 801efe60. */
#ifndef STW_FORMATION_AREA_H
#define STW_FORMATION_AREA_H

typedef struct Formation {
    void **members;
    unsigned capacity;
    int count;
    int xc, x10;
    unsigned char x14;
    char p15[0x28 - 0x15];
    float reach_a, reach_b;
    float heading;
    void *focus;
    unsigned char armed;
    char p39[0x84 - 0x39];
    int mode;               /* 3: every member stays where it stood when it joined (801efdc0) */
} Formation;

#endif
