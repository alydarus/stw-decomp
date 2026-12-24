/* Ent_PLAYER_BLOCK_IsPassable @ 8028f6dc EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) vcall slot 44 + bool return */
typedef unsigned char u8;
struct VX { virtual u8 s0(); virtual u8 s1(); virtual u8 s2(); virtual u8 s3(); virtual u8 s4(); virtual u8 s5(); virtual u8 s6(); virtual u8 s7(); virtual u8 s8(); virtual u8 s9(); virtual u8 s10(); virtual u8 s11(); virtual u8 s12(); virtual u8 s13(); virtual u8 s14(); virtual u8 s15(); virtual u8 s16(); virtual u8 s17(); virtual u8 s18(); virtual u8 s19(); virtual u8 s20(); virtual u8 s21(); virtual u8 s22(); virtual u8 s23(); virtual u8 s24(); virtual u8 s25(); virtual u8 s26(); virtual u8 s27(); virtual u8 s28(); virtual u8 s29(); virtual u8 s30(); virtual u8 s31(); virtual u8 s32(); virtual u8 s33(); virtual u8 s34(); virtual u8 s35(); virtual u8 s36(); virtual u8 s37(); virtual u8 s38(); virtual u8 s39(); virtual u8 s40(); virtual u8 s41(); virtual u8 s42(); virtual u8 s43(); virtual u8 s44(); };
/* Entity type 211 (vtable 80340628): the byte +0x54 comes from its level record (8028f6a0). */
struct Ent_PLAYER_BLOCK { char p0[0x54]; u8 blocks_all; };
extern "C" u8 fn_80066434(Ent_PLAYER_BLOCK *);    /* IsEnabled, as named in 8028c3ac */
bool Ent_PLAYER_BLOCK_IsPassable(Ent_PLAYER_BLOCK *arg0, VX *arg1) {
    if (fn_80066434(arg0) == 0) return true;
    if (arg0->blocks_all != 0) return false;
    return arg1->s44() == 0;
}
