/* 801d3868 EXACT GC/2.7 - alydarus (AI-assisted) */
//CPP
/* A::check(b, 1) (801cf764). Nine-word wrapper of the shape of the SDK's TRKReadBuffer1_ui8, which the match first recorded it
   as; the call target is the game's own function. */
typedef unsigned char u8;
struct B;
struct A { void check(B *b, u8 f); };
extern "C" void fn_801d3868(A *a, B *b) {
    a->check(b, 1);
}
