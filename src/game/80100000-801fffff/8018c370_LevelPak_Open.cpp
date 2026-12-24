/* LevelPak_Open @ 8018c370  EXACT GC/2.7 -O4,s (hand) - worker B */
//CPP
extern char D_802FF430[];
extern char D_803C6268[];
extern void *sda13_m6ae8;
struct UNI_STRING { void *buffer; UNI_STRING(const char *); ~UNI_STRING(); char *c_str(); };
extern "C" void Pak_Close(void *);
extern "C" int sprintf(char *, const char *, ...);
extern "C" void *Pak_Open(char *, int);
extern "C" void LevelPak_Open() {
    char buf[48];
    if (sda13_m6ae8 != 0) { Pak_Close(sda13_m6ae8); sda13_m6ae8 = 0; }
    sprintf(buf, D_802FF430 + 0x172, D_803C6268);
    UNI_STRING s(buf);
    sda13_m6ae8 = Pak_Open(s.c_str(), 0);
}
