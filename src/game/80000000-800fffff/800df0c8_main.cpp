/* main @ 800df0c8  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
extern char D_80360000[];
extern char D_80361984[];
extern char D_80365d8c[];
extern void *sda13_m70ac;
extern int sda13_m70b0;
extern "C" unsigned char Sections_Step(void *);
extern "C" void System_LoadResources(void *, int, void *);
extern "C" void System_OnSectionSwitchStart(void *);
extern "C" void System_ClosePaks(void *);
extern "C" void LoadSections(void);
extern "C" void *ParseCommandLine(int, void *);
/* only the low byte of what Sections_Step returns is tested; it is called until that is 0 */
extern "C" int main(int argc, char **argv) {
    System_LoadResources(D_80365d8c, sda13_m70b0, sda13_m70ac);
    ParseCommandLine(sda13_m70b0, sda13_m70ac);
    LoadSections();
    System_OnSectionSwitchStart(D_80365d8c);
    while (Sections_Step(D_80361984) != 0) {
    }
    System_ClosePaks(D_80365d8c);
    return 0;
}
