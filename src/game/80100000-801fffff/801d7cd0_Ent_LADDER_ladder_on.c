/* Ent_LADDER_ladder_on @ 801d7cd0  EXACT GC/2.7 - alydarus (AI-assisted); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 41 to 8026b290, which builds this class (vtable 80330f20);
   8006901c holds "ET_LADDER" for the same number, and so does the Xbox build.
   vm18: slot +0x48 of that vtable. vm19..vm21 (801d7cf4, 801d7d18, 801d7d3c) pass 1..3 to the same callee. */
/* Ent_LADDER_set_open(ladder, 0): the four-way switch at 801d7d60 with case 0 (both flags at +0x9c and +0xa0 set). */
typedef struct Ent_LADDER Ent_LADDER;
void Ent_LADDER_set_open(Ent_LADDER *ladder, int mode);
void ladder_on__10Ent_LADDERFi(Ent_LADDER *ladder) {
    Ent_LADDER_set_open(ladder, 0);
}
