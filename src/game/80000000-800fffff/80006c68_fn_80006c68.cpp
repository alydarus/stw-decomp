/* 80006c68 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80006c68; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

extern signed char sda13_m78d8;
extern int sda13_m78dc;
extern signed char sda13_m78d0;
extern unsigned sda13_m78d4;
extern unsigned sda13_m7900;
extern unsigned sda13_m78fc;
extern "C" void fn_802b6528(unsigned char *, char *, char *, char *, char *);
extern "C" unsigned GXGetOverflowCount(void);
extern "C" void fn_80296a30(const char *, ...);
extern "C" void fn_80296ab0(const char *, int, const char *, ...);
extern "C" void fn_80006470(void);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802de600
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
/* text of the functions that come before this one in the file, in pool order from 0x802de789 */
static const char *earlierText[38] = {
    "gc_link_first.cpp",
    "demo_Init: invalid TV format\n",
    "Level %d, Warning %03d: %s\n",
    "GP status %d%d%d%d%d%d --> ",
    "GP hang due to XF stall bug.\n",
    "GP hang due to unterminated primitive.\n",
    "GP hang due to illegal instruction.\n",
    "GP appears to be not hung (waiting for input).\n",
    "GP is in unknown state.\n",
    "---------WARNING : ABORTING FRAME----------\n",
    "An error has occurred.\nTurn the power off and refer\nto the Nintendo GameCube\nInstruction Booklet\nfor further instructions.",
    "Une erreur est survenue.\nEteignez la console et\nr\351f\351rez-vous au manuel\nd'instructions\nNintendo GameCube\npour de plus amples\ninformations.",
    "Ein Fehler ist aufgetreten.\nBitte schalten Sie den\nNintendo GameCube\naus und lesen Sie die\nBedienungsanleitung, um\nweitere Informationen\nzu erhalten.",
    "Si \350 verificato un errore.\nSpegni e consulta il manuale\ndi istruzioni del\nNintendo GameCube\nper ulteriori indicazioni.",
    "Se ha producido un error.\nApaga la consola y consulta\nel manual de instrucciones de\nNintendo GameCube para\nobtener m\341s informaci\363n.",
    ".",
    "Er is een fout opgetreden.\nZet de Nintendo GameCube\nuit en raadpleeg de\nhandleiding van de\nNintendo GameCube\nvoor nadere instructies.",
    "Please insert the\nSpartan: Total Warrior\nGame Disc.",
    "Veuillez ins\351rer le\ndisque Spartan: Total Warrior.",
    "Bitte legen Sie die\nSpartan: Total Warrior-Disc\nein.",
    "Inserisci il disco\ndi gioco\nSpartan: Total Warrior.",
    "Coloca el disco de\nSpartan: Total Warrior.",
    "Plaats de spel-disc met\nSpartan: Total Warrior.",
    "The Disc Cover is open.\nIf you want to\ncontinue the game,\nplease close the Disc Cover.",
    "Le couvercle est ouvert.\nPour continuer \340 jouer,\nveuillez fermer le couvercle.",
    "Der Disc-Deckel ist\nge\366ffnet. Bitte den\nDisc-Deckel schlie\337en,\num mit dem Spiel\nfortzufahren.",
    "Il coperchio del disco \350 aperto.\nSe vuoi proseguire nel gioco,\nchiudi il coperchio del disco.",
    "La tapa est\341 abierta.\nSi quieres seguir jugando,\ndebes cerrar la tapa.\n",
    "De disc-deksel is open.\nSluit de disc-deksel als\nje verder wilt spelen.",
    "Veuillez ins\351rer le disque\nSpartan: Total Warrior.",
    "Bitte legen Sie die\nSpartan: Total Warrior-Disc ein.",
    "Plaats de\nSpartan: Total Warrior\nspel-disc.",
    "The Game Disc\ncould not be read.\nPlease read the\nNintendo GameCube\nInstruction Booklet\nfor more information.",
    "La lecture du disque a \351chou\351.\nVeuillez vous r\351f\351rer\nau manuel d'instructions\nNintendo GameCube pour\nde plus amples informations.",
    "Diese Game Disc kann\nnicht gelesen werden.\nBitte lesen Sie die\nBedienungsanleitung des\nNintendo GameCube,\num weitere Informationen\nzu erhalten.",
    "Impossibile leggere il\ndisco di gioco.\nPer ulteriori indicazioni\nconsulta il manuale di\nistruzioni del\nNintendo GameCube.",
    "No se puede leer el disco.\nConsulta el manual\nde instrucciones de\nNintendo GameCube\npara obtener m\341s informaci\363n.",
    "De spel-disc kon\nniet worden gelezen.\nLees de handleiding\nvan de Nintendo GameCube\nvoor meer informatie.",
};
extern "C" void fn_80006c68(void) {
    unsigned char ok;
    char c;
    unsigned t;
    if (sda13_m78d8 == 0) { sda13_m78dc = 0; sda13_m78d8 = 1; }
    if (sda13_m78d0 == 0) { sda13_m78d4 = 0; sda13_m78d0 = 1; }
    sda13_m7900 = sda13_m7900 + 1;
    fn_802b6528(&ok, &c, &c, &c, &c);
    t = GXGetOverflowCount();
    if (ok && t == sda13_m78d4) {
        sda13_m78dc = sda13_m78dc + 1;
        if ((unsigned)sda13_m78dc >= sda13_m78fc) {
            fn_80296a30("---------WARNING : HANG AT HIGH WATERMARK----------\n");
            fn_80006470();
            fn_80296ab0("gc_link_first.cpp", 0x503, "Halting program");
        }
    } else {
        sda13_m78d4 = t;
        sda13_m78dc = 0;
    }
}
