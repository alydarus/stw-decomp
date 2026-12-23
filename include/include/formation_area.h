/* The formation inside a FORMATION_AREA entity (entity +0x20; 801d8bb8 passes it on). It starts with the member table of
 * 801e7d64 / 801e7db0 / 801e7e00 (slots, room, number); armed, focus, radius and mode are named in 801efe60.
 * Places are a grid (801f0b34, 801f0d20): member number next_place stands in rank n / per_rank, files alternate left and
 * right by the file_step vector, ranks follow the rank_step vector; 801f002c sets the three vectors and computes ranks and per_rank from the size.
 * arranged is cleared when a member joins and set once every place is taken (801f1050 then reports the formation ready). */
#ifndef STW_FORMATION_AREA_H
#define STW_FORMATION_AREA_H

typedef struct Formation {
    void **members;
    unsigned capacity;
    int count;
    int xc;
    int next_place;
    unsigned char arranged;
    char p15[0x28 - 0x15];
    float reach_a, reach_b;
    float heading;
    void *focus;
    unsigned char armed;
    char p39[0x84 - 0x39];
    int mode;               /* 3: every member stays where it stood when it joined (801efdc0) */
} Formation;

#endif
