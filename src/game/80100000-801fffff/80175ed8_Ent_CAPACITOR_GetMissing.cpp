/* 80175ed8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GetMissing__13Ent_CAPACITORFv */
//CPP
#include "match/ctx.h"
#include "include/shared/ent_capacitor.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
int Ent_CAPACITOR::GetHealth() {
    return GetMaxHealth() - count;
}
