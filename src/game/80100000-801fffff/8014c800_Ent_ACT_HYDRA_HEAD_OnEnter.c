/* Ent_ACT_HYDRA_HEAD_OnEnter @ 8014c800  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
typedef struct T { char p[0x20]; Character *o; char q[0x38]; unsigned char b; } T;
void *HydraHeads_Get(void); unsigned char HydraHeads_AddHead(void *, Character *, T *);
void OnEnter__18Ent_ACT_HYDRA_HEADFP15EntityInterface(T *t, int a, int b) { void *v = HydraHeads_Get(); t->b = HydraHeads_AddHead(v, t->o, t); t->o->health.attack_state = 0; }
