/* 801addf0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GcMemoryCard_HandleResult */
#include "match/ctx.h"
extern int sda_m6970;
extern int sda_m696c;
int GcMemoryCard_HandleResult(int r) {
    switch (r) {
    case 1:
    case -1:
    case -14:
        break;
    case 0:
        sda_m6970 = 0;
        sda_m696c = 0;
        break;
    case -2:
        sda_m6970 = 1;
        sda_m696c = 0;
        break;
    case -3:
        sda_m6970 = 2;
        sda_m696c = 0;
        break;
    case -5:
        sda_m6970 = 3;
        sda_m696c = 0;
        break;
    case -6:
        sda_m6970 = 4;
        sda_m696c = 0;
        break;
    case -13:
        sda_m6970 = 4;
        sda_m696c = 0;
        break;
    case -128:
        sda_m6970 = 3;
        sda_m696c = 0;
        break;
    }
    return r;
}
