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

char *D_80311488[5][9] = {
    { "An error has occurred.\nTurn the power off and refer\nto the Nintendo GameCube\nInstruction Booklet\nfor further instructions.", "Une erreur est survenue.\nEteignez la console et\nr\351f\351rez-vous au manuel\nd'instructions\nNintendo GameCube\npour de plus amples\ninformations.", "Ein Fehler ist aufgetreten.\nBitte schalten Sie den\nNintendo GameCube\naus und lesen Sie die\nBedienungsanleitung, um\nweitere Informationen\nzu erhalten.", "Si \350 verificato un errore.\nSpegni e consulta il manuale\ndi istruzioni del\nNintendo GameCube\nper ulteriori indicazioni.", "Se ha producido un error.\nApaga la consola y consulta\nel manual de instrucciones de\nNintendo GameCube para\nobtener m\341s informaci\363n.", ".", ".", ".", "Er is een fout opgetreden.\nZet de Nintendo GameCube\nuit en raadpleeg de\nhandleiding van de\nNintendo GameCube\nvoor nadere instructies." },
    { "Please insert the\nSpartan: Total Warrior\nGame Disc.", "Veuillez ins\351rer le\ndisque Spartan: Total Warrior.", "Bitte legen Sie die\nSpartan: Total Warrior-Disc\nein.", "Inserisci il disco\ndi gioco\nSpartan: Total Warrior.", "Coloca el disco de\nSpartan: Total Warrior.", ".", ".", ".", "Plaats de spel-disc met\nSpartan: Total Warrior." },
    { "The Disc Cover is open.\nIf you want to\ncontinue the game,\nplease close the Disc Cover.", "Le couvercle est ouvert.\nPour continuer \340 jouer,\nveuillez fermer le couvercle.", "Der Disc-Deckel ist\nge\366ffnet. Bitte den\nDisc-Deckel schlie\337en,\num mit dem Spiel\nfortzufahren.", "Il coperchio del disco \350 aperto.\nSe vuoi proseguire nel gioco,\nchiudi il coperchio del disco.", "La tapa est\341 abierta.\nSi quieres seguir jugando,\ndebes cerrar la tapa.\n", ".", ".", ".", "De disc-deksel is open.\nSluit de disc-deksel als\nje verder wilt spelen." },
    { "Please insert the\nSpartan: Total Warrior\nGame Disc.", "Veuillez ins\351rer le disque\nSpartan: Total Warrior.", "Bitte legen Sie die\nSpartan: Total Warrior-Disc ein.", "Inserisci il disco\ndi gioco\nSpartan: Total Warrior.", "Coloca el disco de\nSpartan: Total Warrior.", ".", ".", ".", "Plaats de\nSpartan: Total Warrior\nspel-disc." },
    { "The Game Disc\ncould not be read.\nPlease read the\nNintendo GameCube\nInstruction Booklet\nfor more information.", "La lecture du disque a \351chou\351.\nVeuillez vous r\351f\351rer\nau manuel d'instructions\nNintendo GameCube pour\nde plus amples informations.", "Diese Game Disc kann\nnicht gelesen werden.\nBitte lesen Sie die\nBedienungsanleitung des\nNintendo GameCube,\num weitere Informationen\nzu erhalten.", "Impossibile leggere il\ndisco di gioco.\nPer ulteriori indicazioni\nconsulta il manuale di\nistruzioni del\nNintendo GameCube.", "No se puede leer el disco.\nConsulta el manual\nde instrucciones de\nNintendo GameCube\npara obtener m\341s informaci\363n.", ".", ".", ".", "De spel-disc kon\nniet worden gelezen.\nLees de handleiding\nvan de Nintendo GameCube\nvoor meer informatie." },
};
