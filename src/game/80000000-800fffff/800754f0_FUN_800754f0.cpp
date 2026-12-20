/* 800754f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800754f0 */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
/* owned array: pointer and element count */
template <class T> struct Array { T *data; u32 count; };
struct Waypoint;
struct Element;
extern Array<Waypoint> sda_m733c;
extern Array<int> sda_m7348;
extern Array<Element> sda_m73c0;
extern "C" {
/* each frees one kind of array */
void fn_800761dc(Array<Waypoint> *);
void fn_80076088(Array<int> *);
void fn_80076198(Array<Element> *);
}
extern "C" void fn_800754f0(void) {
    fn_800761dc(&sda_m733c);
    fn_80076088(&sda_m7348);
    fn_80076198(&sda_m73c0);
}
