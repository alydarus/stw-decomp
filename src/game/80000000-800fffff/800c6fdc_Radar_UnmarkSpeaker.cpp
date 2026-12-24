/* Radar_UnmarkSpeaker @ 800c6fdc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; Xbox partner 0x194890)
   AI-generated. Finds the slot (of 26) owned by `who`, clears its first flag; with the second or third flag set it
   restarts the animation pair (0x19/0x1a or 0x15/0x16 by the controller query at vtable +0xbc; without a
   controller, 0x15 when the owner query at +0xb4 returns 0), otherwise hands the index to Radar_RemoveEntry.
   Xbox partner 0x194890 (thiscall on the bank): same owner scan, the slot recomputed as this + i*0x90 after the
   match, owner query +0xac and controller query +0xb4 there (no RTTI header on Xbox).
   Grey call: the owner test is a free inline over a const bank (const lever), so the compare reads the
   owner with i*0x68+0x10 in the index (DOL 800c6ffc..7000) and the slot pointer is formed only after the match
   (DOL 800c700c); the owner word compares through its own const member (DOL cmplw owner, who at 800c7004).
   Same shape as the twin 800c6bd0.
   At vtable +0xb0 the sibling at GC 800c6aa8..b4 stores the returned controller pointer for the +0xbc query. */
typedef unsigned char u8;
typedef unsigned int u32;
struct Bits { u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 1, f7 : 1; };
struct Unit {
    virtual void at008(); virtual void at00c(); virtual void at010(); virtual void at014(); virtual void at018(); virtual void at01c(); virtual void at020();
    virtual void at024(); virtual void at028(); virtual void at02c(); virtual void at030(); virtual void at034(); virtual void at038(); virtual void at03c();
    virtual void at040(); virtual void at044(); virtual void at048(); virtual void at04c(); virtual void at050(); virtual void at054(); virtual void at058();
    virtual void at05c(); virtual void at060(); virtual void at064(); virtual void at068(); virtual void at06c(); virtual void at070(); virtual void at074();
    virtual void at078(); virtual void at07c(); virtual void at080(); virtual void at084(); virtual void at088(); virtual void at08c(); virtual void at090();
    virtual void at094(); virtual void at098(); virtual void at09c(); virtual void at0a0(); virtual void at0a4(); virtual void at0a8(); virtual void at0ac();
    virtual Unit *at0b0();
    virtual u32 at0b4(); virtual void at0b8(); virtual u8 at0bc();
};
struct Anim { int lo, hi; };
struct Owner {
    Unit *who;
    bool is(Unit *u) const { return who == u; }
};
struct Slot {
    char pad0[0xc];
    Bits bits;
    char padd[3];
    Owner owner;
    Unit *ctl;
    char pad18[4];
    Anim anim;
    char pad24[0x68 - 0x24];
};
struct Bank { Slot slot[26]; };
static inline bool owns(const Bank *bk, int i, Unit *u) { return bk->slot[i].owner.is(u); }
extern "C" char D_80359ce0[];
extern "C" Anim *Table_get_word(char *tab, int id);
extern "C" void Radar_RemoveEntry(Bank *bk, int i);
extern "C" void Radar_UnmarkSpeaker(Bank *bk, Unit *who)
{
    int i;
    for (i = 0; i < 26; i++) {
        if (!owns(bk, i, who)) continue;
        Slot *sl = &bk->slot[i];
        sl->bits.f0 = 0;
        if (sl->bits.f1 || sl->bits.f2) {
            if (sl->ctl) {
                if (sl->bits.f1) {
                    if (sl->ctl->at0bc()) sl->anim = *Table_get_word(D_80359ce0 + 0x18, 0x19);
                    else sl->anim = *Table_get_word(D_80359ce0 + 0x18, 0x1a);
                } else {
                    if (sl->ctl->at0bc()) sl->anim = *Table_get_word(D_80359ce0 + 0x18, 0x15);
                    else sl->anim = *Table_get_word(D_80359ce0 + 0x18, 0x16);
                }
            } else if (!sl->owner.who->at0b4()) {
                sl->anim = *Table_get_word(D_80359ce0 + 0x18, 0x15);
            }
        } else {
            Radar_RemoveEntry(bk, i);
        }
        return;
    }
}
