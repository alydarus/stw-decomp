/* Radar_MarkSpeaker @ 800c6d2c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. Sibling of 800c6998 on the first flag: marks the slot (of 26) owned by `who` and, if it has a
   controller, restarts its animation pair (ids 0x17/0x18 by the query at vtable +0xbc). With no owner slot it
   takes the first free one (the last if all are taken), binds `who` and its controller (vtable +0xb0), sets the
   fade to 10.0f (.sdata2 r2-0x6830, checked in the DOL) and paints the slot's colour cell in the HUD block
   table (cell = 2*n + 0x1f + base, block cell >> 4, entry cell & 15); with no controller the owner's
   query at vtable +0xb4 decides whether the animation restarts.
   Grey call: the owner test is a free inline over a const slot array (const lever): the compare reads the
   owner with i*0x68+0x10 in the index (DOL 800c6d4c..50) and the slot is formed after the match (DOL 800c6d5c),
   as in 800c6bd0 / 800c6fdc / 800c6998. Block header from a member accessor (shape of 800ca670).
   The table pointer and base live in the first two words of the array (slot 0's leading words).
   Xbox 190a8d..95 and 190acb..d5 find the owner before forming its slot; 190b93..9c and GC 800c6ed8..eec address the colour at +0x140.
   GC 800c6f58..70 takes the owner query on a null controller; Xbox 190bed tests slot +0xac as a full word at 190bf3. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Bits { u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 1, f7 : 1; };
struct Unit {
    virtual void at008(); virtual void at00c(); virtual void at010(); virtual void at014(); virtual void at018(); virtual void at01c(); virtual void at020();
    virtual void at024(); virtual void at028(); virtual void at02c(); virtual void at030(); virtual void at034(); virtual void at038(); virtual void at03c();
    virtual void at040(); virtual void at044(); virtual void at048(); virtual void at04c(); virtual void at050(); virtual void at054(); virtual void at058();
    virtual void at05c(); virtual void at060(); virtual void at064(); virtual void at068(); virtual void at06c(); virtual void at070(); virtual void at074();
    virtual void at078(); virtual void at07c(); virtual void at080(); virtual void at084(); virtual void at088(); virtual void at08c(); virtual void at090();
    virtual void at094(); virtual void at098(); virtual void at09c(); virtual void at0a0(); virtual void at0a4(); virtual void at0a8(); virtual void at0ac();
    virtual Unit *at0b0(); virtual u32 at0b4(); virtual void at0b8(); virtual u8 at0bc();
};
struct Anim { int lo, hi; };
struct C4 { u8 r, g, b, a; void set(u8 ar, u8 ag, u8 ab, u8 aa) { r = ar; g = ag; b = ab; a = aa; } };
struct Blk { char ents[0x140]; C4 colour[16]; };
struct Hd {
    Blk *block; u16 pad; u16 first;
    C4 *colours() { return block->colour; }
    void setc(u32 i, u8 r, u8 g, u8 b, u8 a) { (colours() + first)[i].set(r, g, b, a); }
};
struct Owner {
    Unit *who;
    bool is(Unit *u) const { return who == u; }
};
struct Slot {
    Hd *blocks;
    Hd *blk(u32 b) { return &blocks[b]; }
    u32 base;
    f32 fade;
    Bits bits;
    char padd[3];
    Owner owner;
    Unit *ctl;
    char pad18[4];
    Anim anim;
    char pad24[0x68 - 0x24];
};
static inline bool owns(const Slot *s, int i, Unit *u) { return s[i].owner.is(u); }
extern "C" char D_80359ce0[];

extern "C" Anim *Table_get_word(char *block, int id);
extern "C" void Radar_MarkSpeaker(Slot *s, Unit *who)
{
    int i;
    for (i = 0; i < 26; i++) {
        if (!owns(s, i, who)) continue;
        Slot *sl = &s[i];
        sl->bits.f0 = 1;
        if (sl->ctl) {
            if (sl->ctl->at0bc()) sl->anim = *Table_get_word(D_80359ce0 + 0x18, 0x17);
            else sl->anim = *Table_get_word(D_80359ce0 + 0x18, 0x18);
        }
        return;
    }
    u32 n;
    for (n = 0; n < 26; n++)
        if (!s[n].owner.who) break;
    if (n == 26) n--;
    Slot *sl = &s[n];
    sl->owner.who = who;
    sl->ctl = who->at0b0();
    sl->bits.f0 = 1;
    sl->fade = 10.0f;
    u32 k = n * 2 + 0x1f;
    k += s->base;
    u32 q = k >> 4;
    k -= q * 16;
    Hd *h = s->blk(q);
    if (sl->ctl) {
        if (sl->ctl->at0bc()) {
            sl->anim = *Table_get_word(D_80359ce0 + 0x18, 0x17);
            h->setc(k, 0, 0x80, 0, 0x80);
        } else {
            sl->anim = *Table_get_word(D_80359ce0 + 0x18, 0x18);
            h->setc(k, 0x80, 0, 0, 0x80);
        }
    } else {
        if (!sl->owner.who->at0b4()) sl->anim = *Table_get_word(D_80359ce0 + 0x18, 0x17);
        h->setc(k, 0, 0x80, 0, 0x80);
    }
}
