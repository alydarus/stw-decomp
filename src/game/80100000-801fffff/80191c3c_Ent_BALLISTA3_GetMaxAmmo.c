/* Ent_BALLISTA3_GetMaxAmmo @ 80191c3c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032e5bc. */
typedef struct { char p0[0xc4]; int shotsPerLoad; } Object;

int GetMaxHealth__13Ent_BALLISTA3Fv(Object *o) {
    return o->shotsPerLoad * 10;
}
