/* fn_800df0c8 @ 800df0c8  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
extern char D_80360000[];
extern char D_80361984[];
extern char D_80365d8c[];
extern int sda13_m70ac;
extern int sda13_m70b0;
extern "C" void *fn_80074d50(void *);
extern "C" void fn_8007d00c(void *, int, int);
extern "C" void fn_8007d1b4(void *);
extern "C" void fn_8007d21c(void *);
extern "C" void fn_800de878(void);
extern "C" void *fn_800dee44(int, int);
/* fn_80074d50 is tested on its low byte only, so it is waited on until it reports 0 */
extern "C" int main(int argc, char **argv) {
    fn_8007d00c(D_80365d8c, sda13_m70b0, sda13_m70ac);
    fn_800dee44(sda13_m70b0, sda13_m70ac);
    fn_800de878();
    fn_8007d1b4(D_80365d8c);
    while ((unsigned char)fn_80074d50(D_80361984) != 0) {
    }
    fn_8007d21c(D_80365d8c);
    return 0;
}
