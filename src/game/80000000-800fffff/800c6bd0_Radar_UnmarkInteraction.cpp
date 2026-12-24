/* Radar_UnmarkInteraction @ 800c6bd0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; Xbox partner 0x1947d0)
   AI-generated. Finds the slot (of 26) owned by `who`, clears its second flag and either restarts its animation
   pair from the table (ids 0x17/0x18 or 0x15/0x16, picked by the slot's first/third flag and by the controller's
   query at vtable +0xbc) or hands the slot index to Radar_RemoveEntry; stops at the first match.
   Xbox partner 0x1947d0 (thiscall on the bank): compares slot->owner (+0x18 there) with the argument, then
   recomputes the slot as this + i*0x90 after the match; the vtable query is +0xb4 (no RTTI header on Xbox).
   Grey call: the owner test is a free inline over a const bank (const lever), so the compare reads the
   owner with i*0x68+0x10 in the index (DOL 800c6bf0..f4) and the slot pointer is formed only after the match
   (DOL 800c6c00); the owner word compares through its own const member (DOL cmplw owner, who).
   Same shape as the twin 800c6fdc.
   GC 800c6bf0..6c00 compares the owner pointer (r4) before forming the slot; 800c6c20..30 requires a non-null controller on this query path.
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
extern "C" void Radar_UnmarkInteraction(Bank *bk, Unit *who)
{
    int i;
    for (i = 0; i < 26; i++) {
        if (!owns(bk, i, who)) continue;
        Slot *sl = &bk->slot[i];
        sl->bits.f1 = 0;
        if (sl->bits.f0) {
            if (sl->ctl->at0bc()) sl->anim = *Table_get_word(D_80359ce0 + 0x18, 0x17);
            else sl->anim = *Table_get_word(D_80359ce0 + 0x18, 0x18);
        } else if (sl->bits.f2) {
            if (sl->ctl->at0bc()) sl->anim = *Table_get_word(D_80359ce0 + 0x18, 0x15);
            else sl->anim = *Table_get_word(D_80359ce0 + 0x18, 0x16);
        } else {
            Radar_RemoveEntry(bk, i);
        }
        return;
    }
}
