/* 8007d00c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func System_LoadResources */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct O { char p[8]; char x8; };
extern "C" { int sda_m6ff8; }
extern "C" { void *sda_m7464; }
extern "C" char D_802f3608[];
extern "C" u16 OSGetFontEncode();
extern "C" u8 OSGetLanguage();
extern "C" void Open_sections_txt();
struct UNI_STRING { void *buffer; UNI_STRING(const char *); ~UNI_STRING(); char *c_str(); };
extern "C" void *Pak_Open(char *, int);
extern "C" void PadInputs_Init(void *);
extern "C" void Profiler_InstallDrawSyncCallback();
extern "C" void GXSetDispCopyGamma(int);
extern "C" void Profiler_StartFrame();
extern "C" void System_LoadResources(O *o, int unused1, void *unused2) {
    sda_m6ff8 = 8;
    if (OSGetFontEncode() == 1) {
        sda_m6ff8 = 5;
    } else {
        switch (OSGetLanguage()) {
        case 0: sda_m6ff8 = 0; break;
        case 1: sda_m6ff8 = 2; break;
        case 2: sda_m6ff8 = 1; break;
        case 3: sda_m6ff8 = 4; break;
        case 4: sda_m6ff8 = 3; break;
        }
    }
    Open_sections_txt();
    {
        UNI_STRING s(&D_802f3608[0x1d4]);    /* "gendata.pak" */
        sda_m7464 = Pak_Open(s.c_str(), 0);
    }
    PadInputs_Init(&o->x8);
    Profiler_InstallDrawSyncCallback();
    GXSetDispCopyGamma(0);
    Profiler_StartFrame();
}
