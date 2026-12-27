/* 801f3204 EXACT GC/2.7 - alydarus (AI-assisted) */
//CPP
/* O::fn(a, t, 1) (801f353c). Nine-word wrapper of the shape of the SDK's TRKReadBuffer1_ui8, which the match first recorded
   it as; the call target is the game's own function. */
typedef unsigned char u8;
struct LeashEye { u8 turn_to_heading(float a, void *t, u8 f); };
extern "C" u8 TurnToHeading__8LeashEyeFfRC10FocusPoint(LeashEye *o, float a, void *t) {
    return o->turn_to_heading(a, t, 1);
}
