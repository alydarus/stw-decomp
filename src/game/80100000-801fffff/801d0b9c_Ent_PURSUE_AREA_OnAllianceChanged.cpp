/* Ent_PURSUE_AREA_OnAllianceChanged @ 801d0b9c  EXACT GC/2.7 - alydarus (AI-assisted); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 167 to 8027007c, which builds this class (vtable 80330320);
   8006901c holds "ET_PURSUE_AREA" for the same number, and so does the Xbox build.
   vm70: slot +0x118 of that vtable. */
//CPP
/* A::check(b, 1) (801cf764). Nine-word wrapper of the shape of the SDK's TRKReadBuffer1_ui8, which the match first recorded it
   as; the call target is the game's own function. */
typedef unsigned char u8;
struct Character;
struct TriggerArea { void check_crossing(Character *b, unsigned char f); };
extern "C" void OnAllianceChanged__15Ent_PURSUE_AREAFPviUc(TriggerArea *a, Character *b) {
    a->check_crossing(b, 1);
}
