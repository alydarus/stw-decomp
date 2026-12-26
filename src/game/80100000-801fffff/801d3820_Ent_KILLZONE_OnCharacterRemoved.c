/* Ent_KILLZONE_OnCharacterRemoved @ 801d3820  EXACT GC/2.7 - alydarus (AI-assisted); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 54 to 8026b844, which builds this class (vtable 80330ca8);
   the Xbox build names type 54 ET_KILLZONE.
   vm68: slot +0x110 of that vtable. */
/* Ent_KILLZONE_remove_target(o, t, 1): drops target t with force set (801d4034 notes its callers pass force 0 or 1). Nine-word wrapper of the
   shape of the SDK's TRKReadBuffer1_ui8, which the match first recorded it as; the call target is the game's own function. */
typedef unsigned char u8;
typedef struct Ent_KILLZONE Ent_KILLZONE;
typedef struct Target Target;
void Ent_KILLZONE_remove_target(Ent_KILLZONE *o, Target *t, u8 force);
void OnCharacterRemoved__12Ent_KILLZONEFi(Ent_KILLZONE *killzone, Target *target) {
    Ent_KILLZONE_remove_target(killzone, target, 1);
}
