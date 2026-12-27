/* Dvd_ShowErrorScreen @ 80006890  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued machine-tuned source: SDK names for the callees, no casts on the
   DebugFont_Printf coordinates (the s16 prototype converts them).
   Disc error screen: for DVD drive states -1/4/5/6/11 it draws the message for the current language (one line
   per newline, centred on 32 columns, rows 5, 7, ...) into the frame buffer, shows it and polls until the state
   changes; state 0 restores the other frame buffer and returns.
   sda_m7ff8 is the GXRenderModeObj (fbWidth +4, xfbHeight +8). */
#include "match/ctx.h"

typedef struct RenderMode { char p0[4]; u16 fb_width; char p6[2]; u16 xfb_height; } RenderMode;

extern void *sda_m792c;
extern void *sda_m7930;
extern void *sda_m7934;
extern RenderMode *sda_m7ff8;
extern int sda_m6ff8;
extern u8 sda_m738a;
extern char *D_80311488[5][9];
int DVDGetDriveStatus(void);
void MusicStream_Pause(void);
void SoundVoices_Pause(void);
void VISetNextFrameBuffer(void *fb);
void VIFlush(void);
void VIWaitForRetrace(void);
void MusicStream_Resume(void);
void SoundVoices_Resume(void);
void DebugFont_SetFrameBuffer(void *fb);
void Video_FillFrameBuffer(int colour);
u32 strlen(const char *s);
void DebugFont_Printf(s16 x, s16 y, const char *fmt, ...);
void DCFlushRange(void *addr, u32 n);
void VISetBlack(int black);
void Pad_poll(u8 a);
void OSResetSystem(int reset, u32 code, int force);

void Dvd_ShowErrorScreen(void)
{
    int status;
    int shown;
    char *msg;
    int y;
    status = DVDGetDriveStatus();
    switch (status) {
    case -1: case 4: case 5: case 6: case 11: break;
    default: return;
    }
    MusicStream_Pause();
    SoundVoices_Pause();
    msg = 0;
    for (;;) {
        switch (status) {
        case -1: msg = D_80311488[0][sda_m6ff8]; break;
        case 4: msg = D_80311488[1][sda_m6ff8]; break;
        case 5: msg = D_80311488[2][sda_m6ff8]; break;
        case 6: msg = D_80311488[3][sda_m6ff8]; break;
        case 11: msg = D_80311488[4][sda_m6ff8]; break;
        case 0:
            if (sda_m792c == sda_m7934) VISetNextFrameBuffer(sda_m7930);
            else VISetNextFrameBuffer(sda_m7934);
            VIFlush();
            VIWaitForRetrace();
            MusicStream_Resume();
            SoundVoices_Resume();
            return;
        }
        DebugFont_SetFrameBuffer(sda_m792c);
        Video_FillFrameBuffer(7);
        for (y = 5; *msg; y += 2) {
            char line[256] = "";
            char c;
            char *p = line;
            for (; (c = *msg) != 0 && c != '\n'; msg++) *p++ = c;
            if (c == '\n') msg++;
            DebugFont_Printf((0x20 - strlen(line)) >> 1, y, line);
        }
        DCFlushRange(sda_m792c, ((sda_m7ff8->fb_width + 0xf) & 0xfff0) * sda_m7ff8->xfb_height * 2);
        VISetNextFrameBuffer(sda_m792c);
        VIFlush();
        shown = status;
        while (shown == status) {
            VISetBlack(0);
            VIFlush();
            VIWaitForRetrace();
            if (status != -1) Pad_poll(0);
            if (sda_m738a && status != -1) OSResetSystem(1, 0, 0);
            status = DVDGetDriveStatus();
        }
    }
}
