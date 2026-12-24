/* 800ab230 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Alliance_GetDefaultRelation */
#include "match/ctx.h"
typedef unsigned char u8;
int Alliance_GetDefaultRelation(void *o, u8 a, u8 b) {
    int r;
    if (a == b && a != 0x15 && a != 0) return 1;
    r = 2;
    switch (a) {
    case 0: case 21:
        r = 3;
        break;
    case 1: case 2: case 3: case 5:
        switch (b) {
        case 1: case 2: case 3: case 5:
            r = 1;
            break;
        case 4: case 6: case 8: case 9: case 10: case 11:
            r = 3;
            break;
        case 0: case 21:
            r = 3;
            break;
        }
        break;
    case 4: case 8: case 9: case 11:
        switch (b) {
        case 4: case 8: case 9: case 11:
            r = 1;
            break;
        case 1: case 2: case 3: case 5: case 6: case 10:
            r = 3;
            break;
        case 0: case 21:
            r = 3;
            break;
        }
        break;
    case 6:
        r = 3;
        break;
    case 10:
        r = 3;
        break;
    }
    return r;
}
