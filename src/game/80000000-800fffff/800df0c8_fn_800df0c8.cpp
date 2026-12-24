/* fn_800df0c8 @ 800df0c8  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
extern char D_80360000[];
extern char D_80361984[];
extern char D_80365d8c[];
extern int sda13_m70ac;
extern int sda13_m70b0;
extern "C" void *Sections_Step(void *);
extern "C" void System_LoadResources(void *, int, int);
extern "C" void fn_8007d1b4(void *);
extern "C" void System_ClosePaks(void *);
extern "C" void LoadSections(void);
extern "C" void *ParseCommandLine(int, int);
/* Sections_Step is tested on its low byte only, so it is waited on until it reports 0 */
extern "C" int main(int argc, char **argv) {
    System_LoadResources(D_80365d8c, sda13_m70b0, sda13_m70ac);
    ParseCommandLine(sda13_m70b0, sda13_m70ac);
    LoadSections();
    fn_8007d1b4(D_80365d8c);
    while ((unsigned char)Sections_Step(D_80361984) != 0) {
    }
    System_ClosePaks(D_80365d8c);
    return 0;
}
