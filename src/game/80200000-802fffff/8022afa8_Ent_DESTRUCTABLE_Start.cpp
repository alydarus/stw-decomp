/* Ent_DESTRUCTABLE_Start @ 8022afa8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) base + i*S + off (left assoc) gives addi+lbzx */
#include "match/N1/vt.h"
extern char *sda13_m64a0;
extern "C" void Flipbook_Restart(void *);
extern "C" void Flipbook_Pause(void *);
extern "C" unsigned char fn_80066434(char *);
extern "C" void Entity_set_enabled(char *, int);
extern "C" void Ent_DESTRUCTABLE_EnableCollision(char *);
extern "C" void Ent_DESTRUCTABLE_DisableCollision(char *);
void Ent_DESTRUCTABLE_Start(char *arg0) {
    *(int *)(arg0 + 0x34) = *(int *)(sda13_m64a0 + *(int *)(arg0 + 0x44) * 0x1c);
    char *t4 = sda13_m64a0;
    *(float *)(arg0 + 0x94) = *(float *)((char *)t4 + *(int *)(arg0 + 0x44) * 0x1c + 0x14);
    Flipbook_Restart(*(void **)(arg0 + 0x8C));
    Flipbook_Pause(*(void **)(arg0 + 0x8C));
    *(signed char *)(arg0 + 0x98) = 0;
    *(signed char *)(arg0 + 0x99) = 0;
    *(int *)(arg0 + 0x9C) = 0;
    VO *t3 = *(VO **)(arg0 + 0x38);
    if (t3 != 0) t3->s5();
    Entity_set_enabled(arg0, 1);
    *(float *)(arg0 + 0x90) = 0.0f;
    if (fn_80066434(arg0) != 0) { Ent_DESTRUCTABLE_EnableCollision(arg0); return; }
    Ent_DESTRUCTABLE_DisableCollision(arg0);
}
