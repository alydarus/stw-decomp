/* Ent_BALLISTA3_GetAmmo @ 80191c2c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032e5c0. */
typedef struct { char p0[0x1a0]; int shotsLeft; } Object;

int GetHealth__13Ent_BALLISTA3Fv(Object *o) {
    return o->shotsLeft * 10 + 1;
}
