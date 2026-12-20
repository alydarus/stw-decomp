/* 80173e64 EXACT GC/2.7 - alydarus (AI-assisted) */
/* Entity_set_enabled(e, 0) (80066724): turns the entity off. Nine-word wrapper of the shape of the SDK's __OSUnlockSram,
   which the match first recorded it as; the call target is the game's own function. */
typedef struct Ent Ent;
void fn_80066724(Ent *e, int enabled);
void fn_80173e64(Ent *e) {
    fn_80066724(e, 0);
}
