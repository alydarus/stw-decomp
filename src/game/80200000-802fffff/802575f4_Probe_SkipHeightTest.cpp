/* Probe_SkipHeightTest @ 802575f4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) vcall, slot=(off-8)/4 */
typedef unsigned char u8;
struct VF { virtual u8 s0(); virtual u8 s1(); virtual u8 s2(); virtual u8 s3(); virtual u8 s4(); virtual u8 s5(); virtual u8 s6();
 virtual u8 s7(); virtual u8 s8(float); };
extern "C" int Probe_SkipHeightTest(char *arg0) {
    if (*(float *)arg0 < *(float *)(arg0 + 0x58)) return 1;
    VF *t = *(VF **)(*(char **)(*(char **)(arg0 + 0x30) + 0x20) + 0x58);
    if (t->s8(0.01f) != 0) return 1;
    char *t2 = *(char **)(*(char **)(*(char **)(*(char **)(arg0 + 0x30) + 0x20) + 0x58) + 0x20);
    if (t2 != 0 && ((*(u8 *)(t2 + 0x234) >> 7) & 1)) return 1;
    return 0;
}
