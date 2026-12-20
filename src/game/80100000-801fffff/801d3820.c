/* 801d3820 EXACT GC/2.7 - alydarus (AI-assisted) */
/* fn_801d4034(o, t, 1): drops target t with force set (801d4034 notes its callers pass force 0 or 1). Nine-word wrapper of the
   shape of the SDK's TRKReadBuffer1_ui8, which the match first recorded it as; the call target is the game's own function. */
typedef unsigned char u8;
typedef struct Owner Owner;
typedef struct Target Target;
void fn_801d4034(Owner *o, Target *t, u8 force);
void fn_801d3820(Owner *o, Target *t) {
    fn_801d4034(o, t, 1);
}
