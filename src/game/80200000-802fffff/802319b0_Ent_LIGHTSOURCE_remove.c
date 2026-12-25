/* 802319b0 EXACT GC/2.7 - alydarus (AI-assisted) */
/* Entity_set_enabled(e, 0) (80066724): turns the entity off. Nine-word wrapper of the shape of the SDK's __OSUnlockSram,
   which the match first recorded it as; the call target is the game's own function. */
typedef struct Ent Ent;
void Entity_set_enabled(Ent *e, int enabled);
void remove__15Ent_LIGHTSOURCEFi(Ent *e) {
    Entity_set_enabled(e, 0);
}
