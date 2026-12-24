/* 80137a04 EXACT GC/2.7 - alydarus (AI-assisted) */
/* TacticalModule_choose_group_on_side(t, 0): side 0. Nine-word wrapper of the shape of the SDK's __OSUnlockSram, which the match first recorded it
   as; the call target is the game's own function (80137a28). */
typedef struct T T;
void TacticalModule_choose_group_on_side(T *t, signed char side);
void TacticalModule_choose_group(T *t) {
    TacticalModule_choose_group_on_side(t, 0);
}
