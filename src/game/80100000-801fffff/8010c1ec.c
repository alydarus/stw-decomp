/* 8010c1ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FUN_8010c1ec */
#include "match/ctx.h"
extern void sink(const char *);
void strpad_fn(void) {
    sink("PIXEL_FORMAT_555 "); /* 0x0 */
    sink("PIXEL_FORMAT_565 "); /* 0x12 */
    sink("PIXEL_FORMAT_1555"); /* 0x24 */
    sink("PIXEL_FORMAT_4444"); /* 0x36 */
    sink("PIXEL_FORMAT_888 "); /* 0x48 */
    sink("PIXEL_FORMAT_8888"); /* 0x5a */
    sink("PIXEL_FORMAT_X888"); /* 0x6c */
    sink("PIXEL_FORMAT_GREY"); /* 0x7e */
    sink("PIXEL_FORMAT_DXT1"); /* 0x90 */
    sink("PIXEL_FORMAT_DXT2"); /* 0xa2 */
    sink("PIXEL_FORMAT_DXT3"); /* 0xb4 */
    sink("PIXEL_FORMAT_DXT4"); /* 0xc6 */
    sink("PIXEL_FORMAT_DXT5"); /* 0xd8 */
    sink("PIXEL_FORMAT_COUNT"); /* 0xea */
    sink("COMPRESSED_PIXEL_FORMAT_DXT1"); /* 0xfd */
    sink("COMPRESSED_PIXEL_FORMAT_DXT3"); /* 0x11a */
    sink("COMPRESSED_PIXEL_FORMAT_DXT5"); /* 0x137 */
    sink("COMPRESSED_PIXEL_FORMAT_COUNT"); /* 0x154 */
    sink("<"); /* 0x172 */
    sink(">"); /* 0x174 */
    sink("="); /* 0x176 */
    sink("<="); /* 0x178 */
    sink(">="); /* 0x17b */
    sink("!="); /* 0x17e */
    sink("+"); /* 0x181 */
    sink("-"); /* 0x183 */
    sink("*"); /* 0x185 */
    sink("/"); /* 0x187 */
    sink("GC_HW2_Release_Prefix.h"); /* 0x189 */
    sink("names (%s) must begin with a..z"); /* 0x1a1 */
    sink("names (%s) must only contain the letters a..z, the digits 0..9 and _"); /* 0x1c1 */
    sink("true"); /* 0x206 */
    sink("false"); /* 0x20b */
    sink("%s multiply defined"); /* 0x211 */
    sink(" "); /* 0x225 */
    sink("\r\n"); /* 0x227 */
    sink("ITEMS"); /* 0x22a */
    sink("ACTIONS"); /* 0x230 */
    sink("BOOL"); /* 0x238 */
    sink("TPAGE"); /* 0x23d */
    sink("TEXTURE"); /* 0x243 */
    sink("SPRITE"); /* 0x24b */
    sink("FLIPBOOK"); /* 0x252 */
    sink("BUTTON"); /* 0x25b */
    sink("SLIDER"); /* 0x262 */
    sink("MENU"); /* 0x269 */
    sink("main_menu"); /* 0x26e */
    sink("titles"); /* 0x278 */
    sink("LABEL"); /* 0x27f */
    sink("NUM"); /* 0x285 */
    sink("TEXT"); /* 0x289 */
    sink("INT"); /* 0x28e */
    sink("int_sfx_volume"); /* 0x292 */
    sink("int_speech_volume"); /* 0x2a1 */
    sink("int_music_volume"); /* 0x2b3 */
    sink("int_cutscene_volume"); /* 0x2c4 */
    sink("int_sound_system"); /* 0x2d8 */
    sink("int_tv_system"); /* 0x2e9 */
    sink("int_progressive"); /* 0x2f7 */
    sink("int_x_offset"); /* 0x307 */
    sink("int_y_offset"); /* 0x314 */
    sink("IF"); /* 0x321 */
    sink("SET"); /* 0x324 */
    sink("EMITTER"); /* 0x328 */
    sink("LINE"); /* 0x330 */
    sink("la_slot_1_date"); /* 0x335 */
    sink("la_slot_2_date"); /* 0x344 */
    sink("la_slot_3_date"); /* 0x353 */
    sink("la_slot_4_date"); /* 0x362 */
    sink("la_slot_5_date"); /* 0x371 */
    sink("la_slot_1_highscore"); /* 0x380 */
    sink("la_slot_2_highscore"); /* 0x394 */
    sink("la_slot_3_highscore"); /* 0x3a8 */
    sink("la_slot_4_highscore"); /* 0x3bc */
    sink("la_slot_5_highscore"); /* 0x3d0 */
    sink("la_slot_6_highscore"); /* 0x3e4 */
    sink("la_slot_7_highscore"); /* 0x3f8 */
    sink("la_player_highscore"); /* 0x40c */
    sink("la_totaltime"); /* 0x420 */
    sink("la_totalkills"); /* 0x42d */
    sink("//"); /* 0x43b */
    sink("ANIMATE"); /* 0x43e */
    sink("RESIZE"); /* 0x446 */
    sink("RESIZE_SIMPLE"); /* 0x44d */
    sink("ROTATE"); /* 0x45b */
    sink("COLOUR"); /* 0x462 */
    sink("SLEEP"); /* 0x469 */
    sink("TRANSLATE_SIMPLE"); /* 0x46f */
    sink("TRANSLATE"); /* 0x480 */
    sink("LEVEL"); /* 0x48a */
    sink("RESET_POS"); /* 0x490 */
    sink("INC"); /* 0x49a */
    sink("DEC"); /* 0x49e */
    sink("FONT"); /* 0x4a2 */
    sink("UP"); /* 0x4a7 */
    sink("DOWN"); /* 0x4aa */
    sink("LEFT"); /* 0x4af */
    sink("RIGHT"); /* 0x4b4 */
    sink("TRIANGLE"); /* 0x4ba */
    sink("CROSS"); /* 0x4c3 */
    sink("SQUARE"); /* 0x4c9 */
    sink("CIRCLE"); /* 0x4d0 */
    sink("START"); /* 0x4d7 */
    sink("ANIMATE_FROM"); /* 0x4dd */
    sink("TRANSITION"); /* 0x4ea */
    sink("HIDE"); /* 0x4f5 */
    sink("SHOW"); /* 0x4fa */
    sink("LOCK"); /* 0x4ff */
    sink("UNLOCK"); /* 0x504 */
    sink("FOCUS"); /* 0x50b */
    sink("RESET_SPARTAN"); /* 0x511 */
    sink("REBOOT_TO_OS"); /* 0x51f */
    sink("READ_MEMORY_CARD_Q"); /* 0x52c */
    sink("FORMAT_CARD_Q"); /* 0x53f */
    sink("LOAD_Q"); /* 0x54d */
    sink("SAVE_Q"); /* 0x554 */
    sink("LOAD_CONFIG_Q"); /* 0x55b */
    sink("SAVE_CONFIG_Q"); /* 0x569 */
    sink("READ_MEMORY_CARD"); /* 0x577 */
    sink("FORMAT_CARD"); /* 0x588 */
    sink("LOAD"); /* 0x594 */
    sink("SAVE"); /* 0x599 */
    sink("LOAD_CONFIG"); /* 0x59e */
    sink("SAVE_CONFIG"); /* 0x5aa */
    sink("DELETE_SAVE"); /* 0x5b6 */
    sink("PLAY_MPEG"); /* 0x5c2 */
    sink("PLAY_LOOPED_MPEG"); /* 0x5cc */
    sink("PLAY_FULLSCREEN_MPEG"); /* 0x5dd */
    sink("STOP_MPEG"); /* 0x5f2 */
    sink("STOP_SPEECH"); /* 0x5fc */
    sink("PLAY"); /* 0x608 */
    sink("STREAM"); /* 0x60d */
    sink("CHECK_REMOVAL"); /* 0x614 */
    sink("END_CHECK"); /* 0x622 */
    sink("$"); /* 0x62c */
    sink("SPEAK"); /* 0x62e */
}
extern char D_8032327c[];
extern char D_80323280[];
extern char D_80323284[];
extern char D_80323288[];
extern int __ct__10UNI_STRINGFRC10UNI_STRING();
extern int FUN_80007fb4();
extern int FUN_800088c0();
extern int FUN_80008ab0();
extern int FUN_800f6cf4();
extern unsigned char FUN_801067fc();
extern int FUN_80112164();
extern int FUN_80112284();
extern int FUN_80115290();
extern int FUN_8011560c();
extern int FUN_80115988();
extern int FUN_80115d04();
extern int FUN_80116080();
extern int FUN_801163fc();
extern int FUN_8011674c();
extern int FUN_80116ac8();
extern int FUN_80116e28();
extern int FUN_80117188();
extern int FUN_801174e8();
extern int FUN_80117864();
extern int FUN_80117be0();
extern int FUN_80117f5c();
extern int FUN_801182d8();
extern int FUN_80118654();
extern int FUN_801189d0();
extern int FUN_80118d4c();
extern int FUN_801190c8();
extern int FUN_80119444();
extern int FUN_801197c0();
extern int FUN_80119b3c();
extern int FUN_80119eb8();
extern int FUN_8011a234();
extern int FUN_8011a5b0();
extern int FUN_8011a92c();
extern int FUN_8011aca8();
extern int FUN_8011b024();
extern int FUN_8011b3a0();
extern int FUN_8011b71c();
extern int FUN_8011ba98();
extern int FUN_8011be14();
extern int FUN_8011c190();
extern int FUN_8011c50c();
extern int FUN_8011c888();
extern int FUN_8011cc04();
extern int FUN_8011cf80();
extern int FUN_8011d2fc();
extern int FUN_8011d678();
extern int FUN_8011d9f4();
extern int FUN_8011dd70();
extern int FUN_8011e0ec();
extern int FUN_8011e468();
extern int FUN_8011e7c8();
extern int FUN_8011eb44();
extern int FUN_8011eea0();
extern int FUN_8011f1ec();
extern int FUN_8011f94c();
extern int FUN_8011fab4();
extern int FUN_8011fdc0();
extern int FUN_80122ef8();
extern int FUN_8012308c();
extern int FUN_801231f4();
extern int FUN_80124734();
extern int FUN_80124758();
extern unsigned char FUN_80124820();
extern unsigned char FUN_80124890();
static inline unsigned char islow(int c) {
    unsigned char r = 0;
    if (c >= 'a' && c <= 'z') r = 1;
    return r;
}
/* the object at +8 keeps 49 pools of 0x14 bytes from +0x3a4, one per entity kind (8011f1ec, 8011eea0, 8011eb44 ...
 * take one from its pool); +0x14 .. +0x78 are six 0x14-byte lookup tables (8011fab4, 8011f94c, 8012308c, 8011fdc0,
 * 80122ef8, 801231f4) */
typedef struct Pool14 { char x0[0x14]; } Pool14;
typedef struct PoolSet { char x0[0x3a4]; Pool14 pool[49]; } PoolSet;
typedef struct Table14 { char x0[0x14]; } Table14;
typedef struct Loader { char x0[8]; PoolSet *x8; char xc[8]; Table14 x14; Table14 x28; Table14 x3c; Table14 x50; Table14 x64; Table14 x78; } Loader;
int FUN_8010c1ec(Loader *param_1,int *param_2,int param_3,unsigned int param_4)
{
    int uVar2;
    int iVar3;
    int *puVar4;
    int iVar5;
    int *puVar6;
    int *puVar9;
    unsigned short local_30 [2];
    unsigned short local_34 [2];
    unsigned short local_38 [2];
    char auStack_2c [12];
    if (FUN_80124890(FUN_80112284(param_3,param_4),"IF")) {
        if (FUN_801067fc(param_3,param_4 + 3)) {
            iVar3 = FUN_8011f1ec(&param_1->x8->pool[0]);
            *param_2 = iVar3;
            param_2 = (int *)(iVar3 + 8);
            puVar4 = (int *)FUN_8011fdc0(&param_1->x50,FUN_80112284(param_3,param_4 + 1));
            if (puVar4) {
                iVar5 = FUN_8011eea0(&param_1->x8->pool[1]);
                param_4 = param_4 + 2;
                *(int *)(iVar5 + 4) = *puVar4;
                *(int *)(iVar3 + 0x10) = iVar5;
            } else if (FUN_801067fc(param_3,param_4 + 5) != 0) {
                iVar5 = FUN_8011eb44(&param_1->x8->pool[2]);
                puVar4 = (int *)FUN_80122ef8(&param_1->x64,FUN_80112284(param_3,param_4 + 1));
                if (puVar4 == (int *)0x0) {
                    return 0;
                }
                puVar6 = (int *)FUN_80122ef8(&param_1->x64,FUN_80112284(param_3,param_4 + 3));
                if (puVar6 == (int *)0x0) {
                    return 0;
                }
                *(int *)(iVar5 + 4) = *puVar4;
                __ct__10UNI_STRINGFRC10UNI_STRING(auStack_2c,FUN_80112284(param_3,param_4 + 2));
                *(int *)(iVar5 + 8) = FUN_80112164(auStack_2c);
                FUN_80007fb4(auStack_2c,0xffffffff);
                if (*(void **)(iVar5 + 4) == 0) {
                    return 0;
                }
                param_4 = param_4 + 4;
                *(int *)(iVar5 + 0xc) = *puVar6;
                *(int *)(iVar3 + 0x10) = iVar5;
            }
        } else {
            return 0;
        }
    } else if (FUN_80124890(FUN_80112284(param_3,param_4),"SET")) {
        if (FUN_801067fc(param_3,param_4 + 3)) {
            puVar4 = (int *)FUN_8011fdc0(&param_1->x50,FUN_80112284(param_3,param_4 + 1));
            if (puVar4) {
                iVar3 = FUN_8011e7c8(&param_1->x8->pool[5]);
                *param_2 = iVar3;
                *(int *)(iVar3 + 0x10) = *puVar4;
                puVar4 = (int *)FUN_8011fdc0(&param_1->x50,FUN_80112284(param_3,param_4 + 2));
                param_2 = (int *)(iVar3 + 8);
                param_4 = param_4 + 3;
                *(int *)(iVar3 + 0x14) = *puVar4;
            } else {
                iVar3 = FUN_8011e468(&param_1->x8->pool[6]);
                *param_2 = iVar3;
                puVar4 = (int *)FUN_80122ef8(&param_1->x64,FUN_80112284(param_3,param_4 + 1));
                if (puVar4 == 0 || (FUN_800088c0(local_30,FUN_80112284(param_3,param_4 + 1),0), !islow(local_30[0]))) {
 return 0;
}

                        puVar9 = (int *)FUN_80122ef8(&param_1->x64,FUN_80112284(param_3,param_4 + 2));
                        if (puVar9 == (int *)0x0) {
                            return 0;
                        }
                        param_4 = param_4 + 3;
                        *(int *)(iVar3 + 0x10) = *puVar4;
                        *(int *)(iVar3 + 0x14) = *puVar9;
                        if (FUN_800f6cf4(param_3) - param_4 >= 2) {
                            if (FUN_80124890(FUN_80112284(param_3,param_4),((char **)D_8032327c)[0])) {
                                puVar4 = (int *)FUN_80122ef8(&param_1->x64,FUN_80112284(param_3,param_4 + 1));
                                if (puVar4 == (int *)0x0) {
                                    return 0;
                                }
                                *(int *)(iVar3 + 0x18) = *puVar4;
                                *(int *)(iVar3 + 0x1c) = 0;
                                param_4 = param_4 + 2;
                            } else if (FUN_80124890(FUN_80112284(param_3,param_4),((char **)D_8032327c)[1])) {
                                puVar4 = (int *)FUN_80122ef8(&param_1->x64,FUN_80112284(param_3,param_4 + 1));
                                if (puVar4 == (int *)0x0) {
                                    return 0;
                                }
                                *(int *)(iVar3 + 0x18) = *puVar4;
                                *(int *)(iVar3 + 0x1c) = 1;
                                param_4 = param_4 + 2;
                            } else if (FUN_80124890(FUN_80112284(param_3,param_4),((char **)D_8032327c)[2])) {
                                puVar4 = (int *)FUN_80122ef8(&param_1->x64,FUN_80112284(param_3,param_4 + 1));
                                if (puVar4 == (int *)0x0) {
                                    return 0;
                                }
                                *(int *)(iVar3 + 0x18) = *puVar4;
                                *(int *)(iVar3 + 0x1c) = 2;
                                param_4 = param_4 + 2;
                            } else if (FUN_80124890(FUN_80112284(param_3,param_4),((char **)D_8032327c)[3]) != 0) {
                                puVar4 = (int *)FUN_80122ef8(&param_1->x64,FUN_80112284(param_3,param_4 + 1));
                                if (puVar4 == (int *)0x0) {
                                    return 0;
                                }
                                *(int *)(iVar3 + 0x18) = *puVar4;
                                *(int *)(iVar3 + 0x1c) = 3;
                                param_4 = param_4 + 2;
                            }
                        }
                        param_2 = (int *)(iVar3 + 8);
                        goto LAB_8010e648;
                    
            }
        } else {
            return 0;
        }
    } else {
        if (FUN_80124890(FUN_80112284(param_3,param_4),"INC") != 0) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                iVar3 = FUN_8011e0ec(&param_1->x8->pool[7]);
                *param_2 = iVar3;
                puVar4 = (int *)FUN_80122ef8(&param_1->x64,FUN_80112284(param_3,param_4 + 1));
                if (puVar4 == 0 || (FUN_800088c0(local_34,FUN_80112284(param_3,param_4 + 1),0), !islow(local_34[0]))) {
 return 0;
}

                        param_2 = (int *)(iVar3 + 8);
                        param_4 = param_4 + 2;
                        *(int *)(iVar3 + 0x10) = *puVar4;
                        goto LAB_8010e648;
                    
            } else {
                return 0;
            }
        }
        if (FUN_80124890(FUN_80112284(param_3,param_4),"DEC") != 0) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                iVar3 = FUN_8011dd70(&param_1->x8->pool[8]);
                *param_2 = iVar3;
                puVar4 = (int *)FUN_80122ef8(&param_1->x64,FUN_80112284(param_3,param_4 + 1));
                if (puVar4 == 0 || (FUN_800088c0(local_38,FUN_80112284(param_3,param_4 + 1),0), !islow(local_38[0]))) {
 return 0;
}

                        param_2 = (int *)(iVar3 + 8);
                        param_4 = param_4 + 2;
                        *(int *)(iVar3 + 0x10) = *puVar4;
                        goto LAB_8010e648;
                    
            } else {
                return 0;
            }
        }
        if (FUN_80124890(FUN_80112284(param_3,param_4),"READ_MEMORY_CARD")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                iVar3 = FUN_8011d9f4(&param_1->x8->pool[26]);
                *param_2 = iVar3;
                param_4 = param_4 + 1;
                param_2 = (int *)(iVar3 + 8);
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"FORMAT_CARD")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                iVar3 = FUN_8011d678(&param_1->x8->pool[27]);
                *param_2 = iVar3;
                param_4 = param_4 + 1;
                param_2 = (int *)(iVar3 + 8);
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"LOAD")) {
            if (FUN_801067fc(param_3,param_4 + 3)) {
                iVar3 = FUN_8011d2fc(&param_1->x8->pool[28]);
                *param_2 = iVar3;
                puVar4 = (int *)FUN_80122ef8(&param_1->x64,FUN_80112284(param_3,param_4 + 1));
                if (puVar4 == (int *)0x0) {
                    return 0;
                }
                param_2 = (int *)(iVar3 + 8);
                param_4 = param_4 + 2;
                *(int *)(iVar3 + 0x10) = *puVar4;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"SAVE")) {
            if (FUN_801067fc(param_3,param_4 + 3)) {
                iVar3 = FUN_8011cf80(&param_1->x8->pool[29]);
                *param_2 = iVar3;
                puVar4 = (int *)FUN_80122ef8(&param_1->x64,FUN_80112284(param_3,param_4 + 1));
                if (puVar4 == (int *)0x0) {
                    return 0;
                }
                param_2 = (int *)(iVar3 + 8);
                param_4 = param_4 + 2;
                *(int *)(iVar3 + 0x10) = *puVar4;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"LOAD_CONFIG")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                iVar3 = FUN_8011cc04(&param_1->x8->pool[34]);
                *param_2 = iVar3;
                param_4 = param_4 + 1;
                param_2 = (int *)(iVar3 + 8);
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"SAVE_CONFIG")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                iVar3 = FUN_8011c888(&param_1->x8->pool[35]);
                *param_2 = iVar3;
                param_4 = param_4 + 1;
                param_2 = (int *)(iVar3 + 8);
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"READ_MEMORY_CARD_Q")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                iVar3 = FUN_8011c50c(&param_1->x8->pool[30]);
                *param_2 = iVar3;
                param_4 = param_4 + 1;
                param_2 = (int *)(iVar3 + 8);
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"FORMAT_CARD_Q")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                iVar3 = FUN_8011c190(&param_1->x8->pool[31]);
                *param_2 = iVar3;
                param_4 = param_4 + 1;
                param_2 = (int *)(iVar3 + 8);
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"LOAD_Q")) {
            if (FUN_801067fc(param_3,param_4 + 3)) {
                iVar3 = FUN_8011be14(&param_1->x8->pool[32]);
                *param_2 = iVar3;
                puVar4 = (int *)FUN_80122ef8(&param_1->x64,FUN_80112284(param_3,param_4 + 1));
                if (puVar4 == (int *)0x0) {
                    return 0;
                }
                param_2 = (int *)(iVar3 + 8);
                param_4 = param_4 + 2;
                *(int *)(iVar3 + 0x10) = *puVar4;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"SAVE_Q")) {
            if (FUN_801067fc(param_3,param_4 + 3)) {
                iVar3 = FUN_8011ba98(&param_1->x8->pool[33]);
                *param_2 = iVar3;
                puVar4 = (int *)FUN_80122ef8(&param_1->x64,FUN_80112284(param_3,param_4 + 1));
                if (puVar4 == (int *)0x0) {
                    return 0;
                }
                param_2 = (int *)(iVar3 + 8);
                param_4 = param_4 + 2;
                *(int *)(iVar3 + 0x10) = *puVar4;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"LOAD_CONFIG_Q")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                iVar3 = FUN_8011b71c(&param_1->x8->pool[36]);
                *param_2 = iVar3;
                param_4 = param_4 + 1;
                param_2 = (int *)(iVar3 + 8);
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"SAVE_CONFIG_Q")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                iVar3 = FUN_8011b3a0(&param_1->x8->pool[37]);
                *param_2 = iVar3;
                param_4 = param_4 + 1;
                param_2 = (int *)(iVar3 + 8);
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"CHECK_REMOVAL")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                iVar3 = FUN_8011b024(&param_1->x8->pool[47]);
                *param_2 = iVar3;
                param_4 = param_4 + 1;
                param_2 = (int *)(iVar3 + 8);
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"END_CHECK")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                iVar3 = FUN_8011aca8(&param_1->x8->pool[48]);
                *param_2 = iVar3;
                param_4 = param_4 + 1;
                param_2 = (int *)(iVar3 + 8);
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"RESET_SPARTAN")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                iVar3 = FUN_8011a92c(&param_1->x8->pool[40]);
                *param_2 = iVar3;
                param_4 = param_4 + 1;
                param_2 = (int *)(iVar3 + 8);
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"HIDE")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                puVar9 = (int *) FUN_8011a5b0(&param_1->x8->pool[9]);
                puVar4 = (int *)FUN_8011f94c(&param_1->x28,FUN_80112284(param_3,param_4 + 1));
                if (puVar4) {
                    puVar9[1] = *puVar4;
                } else {
                    puVar4 = (int *)FUN_8011fab4(&param_1->x14,FUN_80112284(param_3,param_4 + 1));
                    if (puVar4) {
                        *puVar9 = *puVar4;
                    } else if (FUN_80124820(FUN_80112284(param_3,param_4 + 1),"$") != 0) {
                        return 0;
                    }
                }
                *param_2 = (int)puVar9;
                param_4 = param_4 + 2;
                param_2 = puVar9 + 2;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"SHOW")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                puVar9 = (int *) FUN_8011a234(&param_1->x8->pool[10]);
                puVar4 = (int *)FUN_8011f94c(&param_1->x28,FUN_80112284(param_3,param_4 + 1));
                if (puVar4) {
                    puVar9[1] = *puVar4;
                } else {
                    puVar4 = (int *)FUN_8011fab4(&param_1->x14,FUN_80112284(param_3,param_4 + 1));
                    if (puVar4) {
                        *puVar9 = *puVar4;
                    } else if (FUN_80124820(FUN_80112284(param_3,param_4 + 1),"$") != 0) {
                        return 0;
                    }
                }
                *param_2 = (int)puVar9;
                param_4 = param_4 + 2;
                param_2 = puVar9 + 2;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"LOCK")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                if (FUN_80124890(FUN_80112284(param_3,param_4 + 1),"$")) {
                    puVar4 = (int *)0x0;
                } else {
                    puVar4 = (int *) FUN_8011fab4(&param_1->x14,FUN_80112284(param_3,param_4 + 1));
                }
                if ((FUN_80124820(FUN_80112284(param_3,param_4 + 1),"$") != 0) && (puVar4 == (int *)0x0)) {
                    return 0;
                }
                puVar9 = (int *) FUN_80119eb8(&param_1->x8->pool[11]);
                *param_2 = (int)puVar9;
                if (puVar4) {
                    uVar2 = *puVar4;
                } else {
                    uVar2 = 0;
                }
                *puVar9 = uVar2;
                param_4 = param_4 + 2;
                param_2 = puVar9 + 2;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"UNLOCK")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                if (FUN_80124890(FUN_80112284(param_3,param_4 + 1),"$")) {
                    puVar4 = (int *)0x0;
                } else {
                    puVar4 = (int *) FUN_8011fab4(&param_1->x14,FUN_80112284(param_3,param_4 + 1));
                }
                if ((FUN_80124820(FUN_80112284(param_3,param_4 + 1),"$") != 0) && (puVar4 == (int *)0x0)) {
                    return 0;
                }
                puVar9 = (int *) FUN_80119b3c(&param_1->x8->pool[12]);
                *param_2 = (int)puVar9;
                if (puVar4) {
                    uVar2 = *puVar4;
                } else {
                    uVar2 = 0;
                }
                *puVar9 = uVar2;
                param_4 = param_4 + 2;
                param_2 = puVar9 + 2;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"FOCUS")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                if (FUN_80124890(FUN_80112284(param_3,param_4 + 1),"$")) {
                    puVar4 = (int *)0x0;
                } else {
                    puVar4 = (int *) FUN_8011fab4(&param_1->x14,FUN_80112284(param_3,param_4 + 1));
                }
                if (FUN_80124890(FUN_80112284(param_3,param_4 + 1),"$")) {
                    puVar6 = (int *)0x0;
                } else {
                    puVar6 = (int *) FUN_8011f94c(&param_1->x28,FUN_80112284(param_3,param_4 + 1));
                }
                if (((FUN_80124820(FUN_80112284(param_3,param_4 + 1),"$") != 0) && (puVar4 == (int *)0x0)) && (puVar6 == (int *)0x0)) {
                    return 0;
                }
                puVar9 = (int *) FUN_801197c0(&param_1->x8->pool[13]);
                *param_2 = (int)puVar9;
                puVar9[4] = (int)param_1->x8;
                if (puVar4) {
                    uVar2 = *puVar4;
                } else {
                    uVar2 = 0;
                }
                *puVar9 = uVar2;
                if (puVar6) {
                    uVar2 = *puVar6;
                } else {
                    uVar2 = 0;
                }
                puVar9[1] = uVar2;
                param_4 = param_4 + 2;
                param_2 = puVar9 + 2;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"ANIMATE_FROM")) {
            if (FUN_801067fc(param_3,param_4 + 8)) {
                puVar4 = (int *) FUN_80119444(&param_1->x8->pool[41]) ;
                *param_2 = (int)puVar4;
                puVar9 = (int *) FUN_8011f94c(&param_1->x28,FUN_80112284(param_3,param_4 + 1));
                if (puVar9) {
                    puVar4[1] = *puVar9;
                } else {
                    puVar9 = (int *) FUN_8011fab4(&param_1->x14,FUN_80112284(param_3,param_4 + 1));
                    if (puVar9) {
                        *puVar4 = *puVar9;
                    } else if (FUN_80124820(FUN_80112284(param_3,param_4 + 1),"$") != 0) {
                        return 0;
                    }
                }
                FUN_80124758(FUN_80112284(param_3,param_4 + 2),puVar4 + 9);
                FUN_80124758(FUN_80112284(param_3,param_4 + 3),puVar4 + 4);
                puVar4[4] = puVar4[4] << 0x10;
                FUN_80124758(FUN_80112284(param_3,param_4 + 4),puVar4 + 5);
                puVar4[5] = puVar4[5] << 0x10;
                FUN_80124758(FUN_80112284(param_3,param_4 + 5),puVar4 + 6);
                puVar4[6] = puVar4[6] << 0x10;
                FUN_80124758(FUN_80112284(param_3,param_4 + 6),puVar4 + 7);
                puVar4[7] = puVar4[7] << 0x10;
                FUN_80124758(FUN_80112284(param_3,param_4 + 7),puVar4 + 8);
                param_2 = puVar4 + 2;
                param_4 = param_4 + 8;
                puVar4[8] = puVar4[8] << 0x10;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"ANIMATE")) {
            if (FUN_801067fc(param_3,param_4 + 8)) {
                puVar4 = (int *) FUN_801190c8(&param_1->x8->pool[14]);
                *param_2 = (int)puVar4;
                puVar9 = (int *) FUN_8011f94c(&param_1->x28,FUN_80112284(param_3,param_4 + 1));
                if (puVar9) {
                    puVar4[1] = *puVar9;
                } else {
                    puVar9 = (int *) FUN_8011fab4(&param_1->x14,FUN_80112284(param_3,param_4 + 1));
                    if (puVar9) {
                        *puVar4 = *puVar9;
                    } else if (FUN_80124820(FUN_80112284(param_3,param_4 + 1),"$") != 0) {
                        return 0;
                    }
                }
                FUN_80124758(FUN_80112284(param_3,param_4 + 2),puVar4 + 9);
                FUN_80124758(FUN_80112284(param_3,param_4 + 3),puVar4 + 4);
                puVar4[4] = puVar4[4] << 0x10;
                FUN_80124758(FUN_80112284(param_3,param_4 + 4),puVar4 + 5);
                puVar4[5] = puVar4[5] << 0x10;
                FUN_80124758(FUN_80112284(param_3,param_4 + 5),puVar4 + 6);
                puVar4[6] = puVar4[6] << 0x10;
                FUN_80124758(FUN_80112284(param_3,param_4 + 6),puVar4 + 7);
                puVar4[7] = puVar4[7] << 0x10;
                FUN_80124758(FUN_80112284(param_3,param_4 + 7),puVar4 + 8);
                param_2 = puVar4 + 2;
                param_4 = param_4 + 8;
                puVar4[8] = puVar4[8] << 0x10;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"TRANSLATE")) {
            if (FUN_801067fc(param_3,param_4 + 5)) {
                puVar4 = (int *) FUN_80118d4c(&param_1->x8->pool[38]);
                *param_2 = (int)puVar4;
                puVar9 = (int *) FUN_8011f94c(&param_1->x28,FUN_80112284(param_3,param_4 + 1));
                if (puVar9) {
                    puVar4[1] = *puVar9;
                } else {
                    puVar9 = (int *) FUN_8011fab4(&param_1->x14,FUN_80112284(param_3,param_4 + 1));
                    if (puVar9) {
                        *puVar4 = *puVar9;
                    } else if (FUN_80124820(FUN_80112284(param_3,param_4 + 1),"$") != 0) {
                        return 0;
                    }
                }
                FUN_80124758(FUN_80112284(param_3,param_4 + 2),puVar4 + 4);
                FUN_80124758(FUN_80112284(param_3,param_4 + 3),puVar4 + 5);
                puVar4[5] = puVar4[5] << 0x10;
                FUN_80124758(FUN_80112284(param_3,param_4 + 4),puVar4 + 6);
                param_2 = puVar4 + 2;
                param_4 = param_4 + 5;
                puVar4[6] = puVar4[6] << 0x10;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4), "TRANSLATE_SIMPLE")) {
            if (FUN_801067fc(param_3,param_4 + 5)) {
                puVar4 = (int *) FUN_801189d0(&param_1->x8->pool[43]);
                *param_2 = (int)puVar4;
                puVar9 = (int *) FUN_8011f94c(&param_1->x28,FUN_80112284(param_3,param_4 + 1));
                if (puVar9) {
                    puVar4[1] = *puVar9;
                } else {
                    puVar9 = (int *) FUN_8011fab4(&param_1->x14,FUN_80112284(param_3,param_4 + 1));
                    if (puVar9) {
                        *puVar4 = *puVar9;
                    } else if (FUN_80124820(FUN_80112284(param_3,param_4 + 1),"$") != 0) {
                        return 0;
                    }
                }
                FUN_80124758(FUN_80112284(param_3,param_4 + 2),puVar4 + 4);
                FUN_80124758(FUN_80112284(param_3,param_4 + 3),puVar4 + 5);
                puVar4[5] = puVar4[5] << 0x10;
                FUN_80124758(FUN_80112284(param_3,param_4 + 4),puVar4 + 6);
                param_2 = puVar4 + 2;
                param_4 = param_4 + 5;
                puVar4[6] = puVar4[6] << 0x10;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"RESIZE")) {
            if (FUN_801067fc(param_3,param_4 + 5)) {
                puVar4 = (int *) FUN_80118654(&param_1->x8->pool[16]);
                *param_2 = (int)puVar4;
                puVar9 = (int *) FUN_8011f94c(&param_1->x28,FUN_80112284(param_3,param_4 + 1));
                if (puVar9) {
                    puVar4[1] = *puVar9;
                } else {
                    puVar9 = (int *) FUN_8011fab4(&param_1->x14,FUN_80112284(param_3,param_4 + 1));
                    if (puVar9) {
                        *puVar4 = *puVar9;
                    } else if (FUN_80124820(FUN_80112284(param_3,param_4 + 1),"$") != 0) {
                        return 0;
                    }
                }
                FUN_80124758(FUN_80112284(param_3,param_4 + 2),puVar4 + 6);
                FUN_80124758(FUN_80112284(param_3,param_4 + 3),puVar4 + 4);
                puVar4[4] = puVar4[4] << 0x10;
                FUN_80124758(FUN_80112284(param_3,param_4 + 4),puVar4 + 5);
                param_2 = puVar4 + 2;
                param_4 = param_4 + 5;
                puVar4[5] = puVar4[5] << 0x10;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4), "RESIZE_SIMPLE")) {
            if (FUN_801067fc(param_3,param_4 + 5)) {
                puVar4 = (int *) FUN_801182d8(&param_1->x8->pool[42]);
                *param_2 = (int)puVar4;
                puVar9 = (int *) FUN_8011f94c(&param_1->x28,FUN_80112284(param_3,param_4 + 1));
                if (puVar9) {
                    puVar4[1] = *puVar9;
                } else {
                    puVar9 = (int *) FUN_8011fab4(&param_1->x14,FUN_80112284(param_3,param_4 + 1));
                    if (puVar9) {
                        *puVar4 = *puVar9;
                    } else if (FUN_80124820(FUN_80112284(param_3,param_4 + 1),"$") != 0) {
                        return 0;
                    }
                }
                FUN_80124758(FUN_80112284(param_3,param_4 + 2),puVar4 + 6);
                FUN_80124758(FUN_80112284(param_3,param_4 + 3),puVar4 + 4);
                puVar4[4] = puVar4[4] << 0x10;
                FUN_80124758(FUN_80112284(param_3,param_4 + 4),puVar4 + 5);
                param_2 = puVar4 + 2;
                param_4 = param_4 + 5;
                puVar4[5] = puVar4[5] << 0x10;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"ROTATE")) {
            if (FUN_801067fc(param_3,param_4 + 4)) {
                puVar4 = (int *) FUN_80117f5c(&param_1->x8->pool[17]);
                *param_2 = (int)puVar4;
                puVar9 = (int *) FUN_8011f94c(&param_1->x28,FUN_80112284(param_3,param_4 + 1));
                if (puVar9) {
                    puVar4[1] = *puVar9;
                } else {
                    puVar9 = (int *) FUN_8011fab4(&param_1->x14,FUN_80112284(param_3,param_4 + 1));
                    if (puVar9) {
                        *puVar4 = *puVar9;
                    } else if (FUN_80124820(FUN_80112284(param_3,param_4 + 1),"$") != 0) {
                        return 0;
                    }
                }
                FUN_80124758(FUN_80112284(param_3,param_4 + 2),puVar4 + 5);
                FUN_80124758(FUN_80112284(param_3,param_4 + 3),puVar4 + 4);
                param_2 = puVar4 + 2;
                param_4 = param_4 + 4;
                puVar4[4] = puVar4[4] << 0x10;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"COLOUR")) {
            if (FUN_801067fc(param_3,param_4 + 7)) {
                puVar4 = (int *) FUN_80117be0(&param_1->x8->pool[15]);
                *param_2 = (int)puVar4;
                puVar9 = (int *) FUN_8011f94c(&param_1->x28,FUN_80112284(param_3,param_4 + 1));
                if (puVar9) {
                    puVar4[1] = *puVar9;
                } else {
                    puVar9 = (int *) FUN_8011fab4(&param_1->x14,FUN_80112284(param_3,param_4 + 1));
                    if (puVar9) {
                        *puVar4 = *puVar9;
                    } else if (FUN_80124820(FUN_80112284(param_3,param_4 + 1),"$") != 0) {
                        return 0;
                    }
                }
                FUN_80124758(FUN_80112284(param_3,param_4 + 2),puVar4 + 8);
                FUN_80124758(FUN_80112284(param_3,param_4 + 3),puVar4 + 4);
                puVar4[4] = puVar4[4] << 0x10;
                FUN_80124758(FUN_80112284(param_3,param_4 + 4),puVar4 + 5);
                puVar4[5] = puVar4[5] << 0x10;
                FUN_80124758(FUN_80112284(param_3,param_4 + 5),puVar4 + 6);
                puVar4[6] = puVar4[6] << 0x10;
                FUN_80124758(FUN_80112284(param_3,param_4 + 6),puVar4 + 7);
                param_2 = puVar4 + 2;
                param_4 = param_4 + 7;
                puVar4[7] = puVar4[7] << 0x10;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"SLEEP")) {
            if (FUN_801067fc(param_3,param_4 + 3)) {
                if (FUN_80124890(FUN_80112284(param_3,param_4 + 1),"$")) {
                    puVar4 = (int *)0x0;
                } else {
                    puVar4 = (int *) FUN_8011fab4(&param_1->x14,FUN_80112284(param_3,param_4 + 1));
                }
                if ((FUN_80124820(FUN_80112284(param_3,param_4 + 1),"$") != 0) && (puVar4 == (int *)0x0)) {
                    return 0;
                }
                puVar9 = (int *) FUN_80117864(&param_1->x8->pool[18]);
                *param_2 = (int)puVar9;
                if (puVar4) {
                    uVar2 = *puVar4;
                } else {
                    uVar2 = 0;
                }
                *puVar9 = uVar2;
                FUN_80124758(FUN_80112284(param_3,param_4 + 2),puVar9 + 4);
                param_4 = param_4 + 3;
                param_2 = puVar9 + 2;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4), "RESET_POS")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                puVar9 = (int *) FUN_801174e8(&param_1->x8->pool[44]);
                *param_2 = (int)puVar9;
                puVar4 = (int *) FUN_8011f94c(&param_1->x28,FUN_80112284(param_3,param_4 + 1));
                if (puVar4) {
                    puVar9[1] = *puVar4;
                } else {
                    puVar4 = (int *) FUN_8011fab4(&param_1->x14,FUN_80112284(param_3,param_4 + 1));
                    if (puVar4) {
                        *puVar9 = *puVar4;
                    } else if (FUN_80124820(FUN_80112284(param_3,param_4 + 1),"$") != 0) {
                        return 0;
                    }
                }
                param_4 = param_4 + 2;
                param_2 = puVar9 + 2;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"PLAY")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                puVar9 = (int *) FUN_80117188(&param_1->x8->pool[19]);
                *param_2 = (int)puVar9;
                *puVar9 = 0;
                FUN_80112284(param_3,param_4 + 1);
                FUN_80124734(puVar9 + 4,FUN_80008ab0());
                param_4 = param_4 + 2;
                param_2 = puVar9 + 2;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"SPEAK")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                puVar9 = (int *) FUN_80116e28(&param_1->x8->pool[20]);
                *param_2 = (int)puVar9;
                *puVar9 = 0;
                FUN_80112284(param_3,param_4 + 1);
                FUN_80124734(puVar9 + 4,FUN_80008ab0());
                param_4 = param_4 + 2;
                param_2 = puVar9 + 2;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"STREAM" )) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                puVar9 = (int *) FUN_80116ac8(&param_1->x8->pool[21]);
                *param_2 = (int)puVar9;
                *puVar9 = 0;
                FUN_80112284(param_3,param_4 + 1);
                FUN_80124734(puVar9 + 4,FUN_80008ab0());
                param_4 = param_4 + 2;
                param_2 = puVar9 + 2;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4), "PLAY_MPEG")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                puVar4 = (int *) FUN_8011674c(&param_1->x8->pool[22]);
                *param_2 = (int)puVar4;
                *puVar4 = 0;
                FUN_80112284(param_3,param_4 + 1);
                FUN_80124734(puVar4 + 4,FUN_80008ab0());
                param_2 = puVar4 + 2;
                *(char *)(puVar4 + 0x24) = 0;
                param_4 = param_4 + 2;
                *(char *)((int)puVar4 + 0x91) = 0;
                *(char *)((int)puVar4 + 0x92) = 0;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4), "PLAY_LOOPED_MPEG")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                puVar4 = (int *) FUN_8011674c(&param_1->x8->pool[22]);
                *param_2 = (int)puVar4;
                *puVar4 = 0;
                FUN_80112284(param_3,param_4 + 1);
                FUN_80124734(puVar4 + 4,FUN_80008ab0());
                *(char *)(puVar4 + 0x24) = 1;
                param_2 = puVar4 + 2;
                param_4 = param_4 + 2;
                *(char *)((int)puVar4 + 0x91) = 0;
                *(char *)((int)puVar4 + 0x92) = 0;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4), "PLAY_FULLSCREEN_MPEG")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                puVar4 = (int *) FUN_8011674c(&param_1->x8->pool[22]);
                *param_2 = (int)puVar4;
                *puVar4 = 0;
                FUN_80112284(param_3,param_4 + 1);
                FUN_80124734(puVar4 + 4,FUN_80008ab0());
                *(char *)(puVar4 + 0x24) = 0;
                param_2 = puVar4 + 2;
                param_4 = param_4 + 2;
                *(char *)((int)puVar4 + 0x91) = 1;
                *(char *)((int)puVar4 + 0x92) = 0;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"STOP_MPEG") ) {
            puVar4 = (int *) FUN_8011674c(&param_1->x8->pool[22]);
            *param_2 = (int)puVar4;
            param_2 = puVar4 + 2;
            *puVar4 = 0;
            param_4 = param_4 + 1;
            *(char *)(puVar4 + 0x24) = 0;
            *(char *)((int)puVar4 + 0x91) = 0;
            *(char *)((int)puVar4 + 0x92) = 1;
        } else if (FUN_80124890(FUN_80112284(param_3,param_4), "STOP_SPEECH")) {
            puVar4 = (int *) FUN_801163fc(&param_1->x8->pool[23]);
            *param_2 = (int)puVar4;
            param_2 = puVar4 + 2;
            param_4 = param_4 + 1;
            *puVar4 = 0;
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"TRANSITION" )) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                puVar4 = (int *) FUN_801231f4(&param_1->x78,FUN_80112284(param_3,param_4 + 1));
                if (puVar4 == (int *)0x0) {
                    return 0;
                }
                iVar3 = FUN_80116080(&param_1->x8->pool[39]);
                *param_2 = iVar3;
                param_2 = (int *)(iVar3 + 8);
                param_4 = param_4 + 2;
                *(int *)(iVar3 + 0x10) = *puVar4;
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4),"LEVEL")) {
            if (FUN_801067fc(param_3,param_4 + 2)) {
                iVar3 = FUN_80115d04(&param_1->x8->pool[24]);
                *param_2 = iVar3;
                FUN_80112284(param_3,param_4 + 1);
                FUN_80124734(iVar3 + 0x10,FUN_80008ab0());
                param_4 = param_4 + 2;
                param_2 = (int *)(iVar3 + 8);
            } else {
                return 0;
            }
        } else if (FUN_80124890(FUN_80112284(param_3,param_4), "REBOOT_TO_OS")) {
            iVar3 = FUN_80115988(&param_1->x8->pool[45]);
            *param_2 = iVar3;
            param_4 = param_4 + 1;
            param_2 = (int *)(iVar3 + 8);
        } else if (FUN_80124890(FUN_80112284(param_3,param_4), "DELETE_SAVE")) {
            iVar3 = FUN_8011560c(&param_1->x8->pool[46]);
            *param_2 = iVar3;
            param_4 = param_4 + 1;
            param_2 = (int *)(iVar3 + 8);
        } else {
            puVar4 = (int *) FUN_8012308c(&param_1->x3c,FUN_80112284(param_3,param_4));
            if (puVar4) {
                puVar9 = (int *) FUN_80115290(&param_1->x8->pool[25]);
                *param_2 = (int)puVar9;
                puVar9[4] = *puVar4;
                if (FUN_800f6cf4(param_3) > param_4 + 1) {
                    puVar4 = (int *) FUN_8011f94c(&param_1->x28,FUN_80112284(param_3,param_4 + 1));
                    if (puVar4) {
                        param_4 = param_4 + 1;
                        puVar9[1] = *puVar4;
                    } else {
                        puVar4 = (int *) FUN_8011fab4(&param_1->x14,FUN_80112284(param_3,param_4 + 1));
                        if (puVar4) {
                            param_4 = param_4 + 1;
                            *puVar9 = *puVar4;
                        } else if (FUN_80124890(FUN_80112284(param_3,param_4 + 1),"$") != 0) {
                            param_4 = param_4 + 1;
                        }
                    }
                }
                param_4 = param_4 + 1;
                param_2 = puVar9 + 2;
            } else {
                return 0;
            }
        }
    }
LAB_8010e648:;
    if (!(param_4 < FUN_800f6cf4(param_3))) {
        uVar2 = 1;
    } else {
        uVar2 = FUN_8010c1ec(param_1,param_2,param_3,param_4);
    }
    return uVar2;
}
