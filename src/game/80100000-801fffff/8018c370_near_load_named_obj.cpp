/* near_load_named_obj @ 8018c370  EXACT GC/2.7 -O4,s (hand) - worker B */
//CPP
extern char D_802FF430[];
extern char D_803C6268[];
extern void *sda13_m6ae8;
struct Str { Str(char *); ~Str(); char *c_str(); };
extern "C" void fn_8000ade4(void *);
extern "C" int sprintf(char *, const char *, ...);
extern "C" void *fn_8000a760(char *, int);
extern "C" void fn_8018c370() {
    char buf[48];
    if (sda13_m6ae8 != 0) { fn_8000ade4(sda13_m6ae8); sda13_m6ae8 = 0; }
    sprintf(buf, D_802FF430 + 0x172, D_803C6268);
    Str s(buf);
    sda13_m6ae8 = fn_8000a760(s.c_str(), 0);
}
