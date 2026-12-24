/* 8018a0b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WeaponTrail_BuildStrip; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80189ac8 feeds two paths from the character at +0x518. 80189cd4 reads both 40-vector rings backwards from the write index. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef short s16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x233]; F8 f233; } E;
typedef struct { float x, y, z, w; } V4;
typedef struct {
    V4 first[40], second[40];
    s16 writeIndex, count, sampleIndex;
    char p506[0x510 - 0x506];
    u32 keyCount;
    char p514[4];
    E *character;
    char firstPath[0x51c];
    char secondPath[0x51c];
} O;
extern void Evaluate__15WeaponTrailPathFP2V4Pf(char *, V4 *, float *);
extern void WeaponTrail_Draw(O *);
void WeaponTrail_BuildStrip(O *o) {
    if (o->keyCount > 2) {
        u8 k = 5;
        int lim = (o->keyCount - 1) * 4;
        float s;
        while (o->count > 0 && k) {
            k--;
            o->writeIndex--;
            o->count--;
            o->sampleIndex--;
            if (o->writeIndex < 0) o->writeIndex = 0x27;
            if (o->sampleIndex < 0) o->sampleIndex = 0;
        }
        s = 0.004000000189989805f * o->sampleIndex + 0.004000000189989805f;
        while (o->sampleIndex < lim) {
            Evaluate__15WeaponTrailPathFP2V4Pf(o->firstPath, &o->first[o->writeIndex], &s);
            Evaluate__15WeaponTrailPathFP2V4Pf(o->secondPath, &o->second[o->writeIndex], &s);
            s += 0.004000000189989805f;
            o->writeIndex++;
            o->count++;
            o->sampleIndex++;
            if ((u32)o->writeIndex >= 0x28) o->writeIndex = 0;
            if ((u32)o->count > 0x28) o->count = 0x28;
        }
        if (o->character->f233.a5) WeaponTrail_Draw(o);
    }
}
