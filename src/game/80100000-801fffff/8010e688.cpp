/* 8010e688 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FUN_8010e688; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* 8010ec04 calls the same TextManager method as 80073328, with the localised flag set. */
//CPP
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
    sink("/" "/"); /* 0x43b */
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
extern char D_80323258[];
struct Font;
struct TextManager {
    int language;
    char p4[4];
    int fontCount;
    Font *fonts[4];
    int LoadFont(const char *name, unsigned int idx, bool localised);
};
extern TextManager D_80361bf8;
struct V0 { char p0[0xc]; virtual void f0(unsigned char); };
struct V1 { char p0[8]; virtual void g0(); virtual int f1(void *); };
extern "C" int fn_80007d68(const void *, const char *);
extern "C" int __as__7WStringFRC7WString(int, int);
extern "C" int __ct__10UNI_STRINGFRC10UNI_STRING(const void *, int);
extern "C" int fn_80007fb4(const void *, int);
extern "C" int FUN_800081a0(int, int);
extern "C" int fn_800081f0(const void *, const void *);
extern "C" int cat(const void *, int, const void *);
extern "C" int fn_800088c0(const void *, int, int);
extern int FUN_80008ab0();
extern int FUN_80008ab0(int);
extern "C" int Find__7PageSetFPCc(const void *, const void *);
extern "C" unsigned int fn_800f6cf4(const void *);
extern "C" unsigned int fn_800ff1b8(int);
extern "C" int fn_800ff20c(int, int);
extern "C" int fn_800ffde0(const void *, int);
extern "C" int __pp__14ActionIteratorFv(const void *);
extern "C" int fn_800ffef8(const void *, const void *);
extern "C" int begin__4ListCFv(const void *, int);
extern "C" int fn_80106488(const void *);
extern "C" unsigned char fn_801067fc(const void *, int);
extern "C" unsigned char fn_80106834(const void *, int);
extern "C" unsigned char fn_8010691c(const void *, int);
extern "C" unsigned char fn_80106974(const void *, int);
extern "C" unsigned char FUN_8010c1ec(int, int, const void *, int);
extern "C" int fn_80111704__12Blk_80111a94Fv(int);
extern int FUN_80111b1c(int, int);
extern "C" int fn_80112204(const void *, int, int);
extern "C" int fn_80112214(int, int);
extern "C" int chunkidx(const void *, int);
extern "C" int fn_801123e8(const void *, int);
extern "C" int fn_80112424(const void *);
extern "C" int fn_80115240(const void *, int);
extern int FUN_8011f568(int, int);
extern "C" int fn_8011f94c(int, int);
extern "C" int fn_8011fab4(int, int);
extern "C" int fn_80120450(int, int);
extern "C" unsigned int fn_80122ef8(int, int);
extern "C" int fn_80123060(const void *, const void *);
extern "C" unsigned int fn_8012335c(int, int);
extern "C" int fn_801234c4(const void *);
extern "C" int fn_80123630(const void *, int);
extern "C" int mk_80123680__FiRC3Str(const void *, int, int);
extern "C" int fn_801236b8(const void *);
extern "C" int fn_80123824(const void *, int);
extern "C" int mk_80123874__FiRC3Str(const void *, int, int);
extern "C" unsigned int fn_801238ac(int, int);
extern "C" int fn_80123a14(const void *);
extern "C" int fn_80123b80(const void *, int);
extern "C" int mk_80123bd0__FiRC3Str(const void *, int, int);
extern "C" int fn_80123c08(int, int);
extern "C" int fn_80123d70(const void *);
extern "C" int fn_80123edc(const void *, int);
extern "C" int mk_80123f2c__FiRC3Str(const void *, int, int);
extern "C" int fn_80123f64(const void *);
extern "C" int fn_801240d0(const void *, int);
extern "C" int mk_80124120__FiRC3Str(const void *, int, int);
extern "C" int fn_80124158(const void *);
extern "C" int fn_801242c4(const void *, int);
extern "C" int mk_80124314__FiRC3Str(const void *, int, int);
extern "C" int fn_8012434c(const void *);
extern "C" int fn_801244b8(const void *, int);
extern "C" int mk_80124508__FiRC3Str(const void *, int, int);
extern "C" int fn_80124540(const void *);
extern "C" int fn_801246ac(const void *, int);
extern "C" int mk_801246fc__FiRC3Str(const void *, int, int);
extern "C" int fn_80124734(const void *, int);
extern "C" int fn_80124758(int, const void *);
extern "C" unsigned char fn_80124890(int, const char *);
extern "C" int fn_80268b30(int, const void *, const char *, int, int);
extern char D_80365d8c[];
extern "C" int FUN_8010e688(int param_1)
{
    unsigned short uVar3;
    unsigned char bVar4;
    unsigned int uVar6;
    int iVar7;
    int iv11;
    int iv10;
    int iv9;
    int iv8;
    int iv7;
    int iv6;
    int iv5;
    int iv4;
    int iv3;
    int iv2;
    int iv1;
    int iv0;
    int uVar8;
    unsigned char cVar15;
    int *piVar9;
    int *puVar10;
    unsigned int uVar11;
    int iVar12;
    int *puVar13;
    int *puVar14;
    int iVar17;
    unsigned int uVar18;
    unsigned short k450;
    unsigned short k18;
    unsigned int uVar19;
    char auStack_138 [256];
    char auStack_238 [256];
    char auStack_338 [256];
    int *local_34c [5];
    int *local_360 [5];
    char auStack_374 [20];
    char auStack_388 [20];
    int *local_39c [5];
    int *local_3b0 [5];
    char auStack_3b8 [8];
    char auStack_3c0 [8];
    char auStack_3c8 [8];
    char auStack_3d0 [8];
    char auStack_3d8 [8];
    char auStack_3e0 [8];
    char auStack_3e8 [8];
    char auStack_3f0 [8];
    char auStack_3f8 [8];
    char auStack_400 [8];
    char auStack_408 [8];
    char auStack_410 [8];
    char auStack_418 [8];
    char auStack_420 [8];
    char auStack_428 [8];
    char auStack_430 [8];
    char auStack_438 [8];
    char auStack_43c [4];
    unsigned int local_440;
    unsigned int local_444;
    unsigned int local_448;
    unsigned int local_44c;
    unsigned int local_450;
    char auStack_454 [4];
    char auStack_458 [4];
    char auStack_45c [4];
    char auStack_460 [4];
    char auStack_464 [4];
    unsigned short local_468 [2];
    *(int *)(param_1 + 0xc) = 0;
    *(int *)(param_1 + 0x10) = 0;
    fn_80115240(auStack_374,param_1 + 0xdc);
    fn_80123060(local_34c,auStack_374);
    while (fn_801123e8(local_3b0,param_1 + 0xdc), local_34c[0] != local_3b0[0]) {
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x10) = *local_34c[0];
        puVar13 = local_34c[0] + 1;
        fn_80007d68(auStack_43c,"\r\n");
        for (uVar18 = 0; uVar6 = fn_800f6cf4(puVar13), (unsigned short)uVar18 < uVar6; uVar18 = uVar18 + 1) {
            fn_80007d68(auStack_454," ");
            cat(auStack_458,chunkidx(puVar13,uVar18 & 0xffff),auStack_454);
            fn_800081f0(auStack_43c,auStack_458);
            fn_80007fb4(auStack_458,0xffffffff);
            fn_80007fb4(auStack_454,0xffffffff);
        }
        if (fn_800f6cf4(puVar13) != 0) {
            if (fn_80124890(chunkidx(puVar13,0),"/" "/") == 0) {
                if (fn_80124890(chunkidx(puVar13,0),"ITEMS") == 0) {
                    if (fn_80124890(chunkidx(puVar13,0),"BOOL")) {
                        mk_801246fc__FiRC3Str(auStack_3b8,param_1 + 0x50,chunkidx(puVar13,1));
                        iv0 = fn_80124540(auStack_3b8);
                        fn_801246ac(auStack_3b8,0xffffffff);
                        if (!((!fn_801067fc(puVar13,3)) || !fn_80106834(puVar13,2))) {
                            __as__7WStringFRC7WString(iv0,chunkidx(puVar13,1));
                            ((V0 *)iv0)->f0(fn_80124890(chunkidx(puVar13,2),"true"));
                            if (3 < fn_800f6cf4(puVar13)) {
                                __ct__10UNI_STRINGFRC10UNI_STRING(auStack_45c,chunkidx(puVar13,3));
                                *(int *)(iv0 + 8) = fn_80106488(auStack_45c);
                                fn_80007fb4(auStack_45c,0xffffffff);
                            }
                        } else {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"INT")) {
                        mk_80124508__FiRC3Str(auStack_3c0,param_1 + 100,chunkidx(puVar13,1));
                        iv1 = fn_8012434c(auStack_3c0);
                        fn_801244b8(auStack_3c0,0xffffffff);
                        if (!((!fn_801067fc(puVar13,3)) || !fn_8010691c(puVar13,2))) {
                            __as__7WStringFRC7WString(iv1,chunkidx(puVar13,1));
                            __ct__10UNI_STRINGFRC10UNI_STRING(auStack_460,chunkidx(puVar13,2));
                            *(char *)(iv1 + 4) = fn_80106488(auStack_460);
                            fn_80007fb4(auStack_460,0xffffffff);
                            if (3 < fn_800f6cf4(puVar13)) {
                                __ct__10UNI_STRINGFRC10UNI_STRING(auStack_464,chunkidx(puVar13,3));
                                *(int *)(iv1 + 8) = fn_80106488(auStack_464);
                                fn_80007fb4(auStack_464,0xffffffff);
                            }
                        } else {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"MENU")) {
                        mk_80124314__FiRC3Str(auStack_3c8,param_1 + 0x78,chunkidx(puVar13,1));
                        iv2 = fn_80124158(auStack_3c8);
                        fn_801242c4(auStack_3c8,0xffffffff);
                        *(int *)(iv2 + 0x68) = *(int *)(param_1 + 8);
                        *(int *)(param_1 + 0xf4) = iv2 + 0x18;
                        *(int *)(param_1 + 0xf8) = iv2 + 0x40;
                        if (fn_801067fc(puVar13,2)) {
                            __as__7WStringFRC7WString(iv2,chunkidx(puVar13,1));
                            for (uVar18 = 2; uVar6 = fn_800f6cf4(puVar13), (uVar18 & 0xffff) < uVar6; uVar18 = uVar18 + 1) {
                                k18 = uVar18;
                                piVar9 = (int *)fn_8011f94c(param_1 + 0x28,chunkidx(puVar13,k18));
                                if (piVar9) {
                                    begin__4ListCFv(auStack_388,*piVar9 + 4);
                                    fn_800ffef8(local_360,auStack_388);
                                    while (fn_800ffde0(local_39c,*piVar9 + 4), local_360[0] != local_39c[0]) {
                                        fn_80112214(iv2,*local_360[0]);
                                        __pp__14ActionIteratorFv(local_360);
                                    }
                                } else {
                                    puVar10 = (int *)fn_8011fab4(param_1 + 0x14,chunkidx(puVar13,k18));
                                    if (puVar10) {
                                        fn_80112214(iv2,*puVar10);
                                    } else {
                                        fn_80007fb4(auStack_43c,0xffffffff);
                                        return 0;
                                    }
                                }
                            }
                        } else {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"FONT")) {
                        chunkidx(puVar13,1);
                        fn_80124734(auStack_138,FUN_80008ab0());
                        iVar7 = *(int *)(param_1 + 0xfc);
                        *(int *)(param_1 + 0xfc) = iVar7 + 1;
                        D_80361bf8.LoadFont(auStack_138, iVar7, true);
                    } else if (fn_80124890(chunkidx(puVar13,0),"TPAGE")) {
                        mk_80124120__FiRC3Str(auStack_3d0,param_1 + 0x8c,chunkidx(puVar13,1));
                        iv3 = fn_80123f64(auStack_3d0);
                        fn_801240d0(auStack_3d0,0xffffffff);
                        if (fn_801067fc(puVar13,3)) {
                            __as__7WStringFRC7WString(iv3,chunkidx(puVar13,1));
                            __as__7WStringFRC7WString(iv3 + 4,chunkidx(puVar13,2));
                            fn_80124734(auStack_238,FUN_80008ab0(iv3));
                            *(char *)(iv3 + 10) = Find__7PageSetFPCc(D_80365d8c + 0xcc,auStack_238);
                        } else {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"TEXTURE")) {
                        mk_80123f2c__FiRC3Str(auStack_3d8,param_1 + 0xa0,chunkidx(puVar13,1));
                        iv4 = fn_80123d70(auStack_3d8);
                        fn_80123edc(auStack_3d8,0xffffffff);
                        if (!((((!fn_801067fc(puVar13,7)) || !fn_80106974(puVar13,3)) || !fn_80106974(puVar13,4)) || ((!fn_80106974(puVar13,5) || !fn_80106974(puVar13,6))))) {
                            __as__7WStringFRC7WString(iv4,chunkidx(puVar13,1));
                            puVar10 = (int *)fn_80123c08(param_1 + 0x8c,chunkidx(puVar13,2));
                            if (puVar10 == (int *)0x0) {
                                fn_80007fb4(auStack_43c,0xffffffff);
                                return 0;
                            }
                            *(int *)(iv4 + 4) = *puVar10;
                            local_440 = 0;
                            fn_80124758(chunkidx(puVar13,3),&local_440);
                            *(unsigned short *)(iv4 + 8) = (short)local_440;
                            local_444 = 0;
                            fn_80124758(chunkidx(puVar13,4),&local_444);
                            *(unsigned short *)(iv4 + 10) = (short)local_444;
                            local_448 = 0;
                            fn_80124758(chunkidx(puVar13,5),&local_448);
                            *(unsigned short *)(iv4 + 0xc) = (short)local_448;
                            local_44c = 0;
                            fn_80124758(chunkidx(puVar13,6),&local_44c);
                            *(unsigned short *)(iv4 + 0xe) = (short)local_44c;
                        } else {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"SPRITE")) {
                        mk_80123bd0__FiRC3Str(auStack_3e0,param_1 + 0x14,chunkidx(puVar13,1));
                        *(int *)(param_1 + 0xf0) = fn_80123a14(auStack_3e0);
                        fn_80123b80(auStack_3e0,0xffffffff);
                        *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf0) + 0x88;
                        if (!(((!fn_801067fc(puVar13,7)) || !fn_80106974(puVar13,3)) || ((!fn_80106974(puVar13,4) || ((!fn_80106974(puVar13,5) || !fn_80106974(puVar13,6))))))) {
                            __as__7WStringFRC7WString(*(int *)(param_1 + 0xf0) + 0x80,chunkidx(puVar13,1));
                            piVar9 = (int *)fn_801238ac(param_1 + 0xa0,chunkidx(puVar13,2));
                            if (piVar9 == (int *)0x0) {
                                fn_80007fb4(auStack_43c,0xffffffff);
                                return 0;
                            }
                            iVar7 = *piVar9;
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xe0) = iVar7;
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xdc) = iVar7;
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xd8) = iVar7;
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xd4) = iVar7;
                            fn_80124758(chunkidx(puVar13,3),(const void *)(*(int *)(param_1 + 0xf0) + 8));
                            *(int *)(*(int *)(param_1 + 0xf0) + 8) = *(int *)(*(int *)(param_1 + 0xf0) + 8) << 0x10;
                            **(int **)(param_1 + 0xf0) = (*(int **)(param_1 + 0xf0))[2];
                            fn_80124758(chunkidx(puVar13,4),(const void *)(*(int *)(param_1 + 0xf0) + 0xc));
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xc) = *(int *)(*(int *)(param_1 + 0xf0) + 0xc) << 0x10;
                            *(int *)(*(int *)(param_1 + 0xf0) + 4) = *(int *)(*(int *)(param_1 + 0xf0) + 0xc);
                            fn_80124758(chunkidx(puVar13,5),(const void *)(*(int *)(param_1 + 0xf0) + 0x2c));
                            *(int *)(*(int *)(param_1 + 0xf0) + 0x2c) = *(int *)(*(int *)(param_1 + 0xf0) + 0x2c) << 0x10;
                            fn_80124758(chunkidx(puVar13,6),(const void *)(*(int *)(param_1 + 0xf0) + 0x30));
                            *(int *)(*(int *)(param_1 + 0xf0) + 0x30) = *(int *)(*(int *)(param_1 + 0xf0) + 0x30) << 0x10;
                            if (!((!(fn_800f6cf4(puVar13) > 0x7)) || !fn_80106974(puVar13,7))) {
                                fn_80124758(chunkidx(puVar13,7),(const void *)(*(int *)(param_1 + 0xf0) + 0x34));
                                *(int *)(*(int *)(param_1 + 0xf0) + 0x34) = *(int *)(*(int *)(param_1 + 0xf0) + 0x34) << 0x10;
                            } else {
                                *(int *)(*(int *)(param_1 + 0xf0) + 0x34) = 0;
                            }
                            if (!((!(fn_800f6cf4(puVar13) > 0x8)) || !fn_80106974(puVar13,8))) {
                                fn_80124758(chunkidx(puVar13,8),(const void *)(*(int *)(param_1 + 0xf0) + 0x10));
                            } else {
                                *(int *)(*(int *)(param_1 + 0xf0) + 0x10) = 0;
                            }
                            uVar3 = *(unsigned short *)(*(int *)(*piVar9 + 4) + 8);
                            *(unsigned short *)(*(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xe0) + 4) + 8) = uVar3;
                            *(unsigned short *)(*(int *)(param_1 + 0xf0) + 0xea) = uVar3;
                            *(unsigned short *)(*(int *)(param_1 + 0xf0) + 0xe8) = uVar3;
                            *(unsigned short *)(*(int *)(param_1 + 0xf0) + 0xe6) = uVar3;
                            *(unsigned short *)(*(int *)(param_1 + 0xf0) + 0xe4) = uVar3;
                            *(unsigned short *)(*(int *)(*piVar9 + 4) + 8) = *(unsigned short *)(*(int *)(*piVar9 + 4) + 8) + 1;
                        } else {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"FLIPBOOK")) {
                        mk_80123bd0__FiRC3Str(auStack_3e8,param_1 + 0x14,chunkidx(puVar13,1));
                        *(int *)(param_1 + 0xf0) = fn_80123a14(auStack_3e8);
                        fn_80123b80(auStack_3e8,0xffffffff);
                        *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf0) + 0x88;
                        if (!((((!fn_801067fc(puVar13,8)) || !fn_80106974(puVar13,2)) || !fn_80106974(puVar13,3)) || ((!fn_80106974(puVar13,4) || !fn_80106974(puVar13,5))))) {
                            iVar7 = *(int *)(param_1 + 0xf0);
                            __as__7WStringFRC7WString(*(int *)(param_1 + 0xf0) + 0x80,chunkidx(puVar13,1));
                            fn_80124758(chunkidx(puVar13,2),(const void *)(*(int *)(param_1 + 0xf0) + 8));
                            *(int *)(*(int *)(param_1 + 0xf0) + 8) = *(int *)(*(int *)(param_1 + 0xf0) + 8) << 0x10;
                            **(int **)(param_1 + 0xf0) = (*(int **)(param_1 + 0xf0))[2];
                            fn_80124758(chunkidx(puVar13,3),(const void *)(*(int *)(param_1 + 0xf0) + 0xc));
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xc) = *(int *)(*(int *)(param_1 + 0xf0) + 0xc) << 0x10;
                            *(int *)(*(int *)(param_1 + 0xf0) + 4) = *(int *)(*(int *)(param_1 + 0xf0) + 0xc);
                            fn_80124758(chunkidx(puVar13,4),(const void *)(*(int *)(param_1 + 0xf0) + 0x2c));
                            *(int *)(*(int *)(param_1 + 0xf0) + 0x2c) = *(int *)(*(int *)(param_1 + 0xf0) + 0x2c) << 0x10;
                            fn_80124758(chunkidx(puVar13,5),(const void *)(*(int *)(param_1 + 0xf0) + 0x30));
                            uVar19 = 6;
                            *(int *)(*(int *)(param_1 + 0xf0) + 0x30) = *(int *)(*(int *)(param_1 + 0xf0) + 0x30) << 0x10;
                            if (!((!(fn_800f6cf4(puVar13) > 0x6)) || !fn_80106974(puVar13,6))) {
                                uVar8 = chunkidx(puVar13,6);
                                fn_80124758(uVar8,(const void *)(*(int *)(param_1 + 0xf0) + 0x34));
                                uVar19 = 7;
                                *(int *)(*(int *)(param_1 + 0xf0) + 0x34) = *(int *)(*(int *)(param_1 + 0xf0) + 0x34) << 0x10;
                            } else {
                                *(int *)(*(int *)(param_1 + 0xf0) + 0x34) = 0;
                            }
                            if (fn_800f6cf4(puVar13) > (unsigned short)uVar19 && fn_80106974(puVar13,(unsigned short)uVar19)) {
                                uVar8 = chunkidx(puVar13,(unsigned short)uVar19);
                                fn_80124758(uVar8,(const void *)(*(int *)(param_1 + 0xf0) + 0x10));
                                uVar19 = uVar19 + 1;
                            } else {
                                *(int *)(*(int *)(param_1 + 0xf0) + 0x10) = 0;
                            }
                            while (fn_800f6cf4(puVar13) >= (unsigned short)uVar19 + 2 && fn_801238ac(param_1 + 0xa0,chunkidx(puVar13,(unsigned short)uVar19)) != 0 && fn_80106974(puVar13,(unsigned short)uVar19 + 1)) {
                                piVar9 = (int *)fn_801238ac(param_1 + 0xa0,chunkidx(puVar13,(unsigned short)uVar19));
                                local_450 = 0;
                                fn_80124758(chunkidx(puVar13,(unsigned short)uVar19 + 1),&local_450);
                                iVar12 = *piVar9;
                                k450 = local_450;
                                iVar17 = *(int *)(iVar12 + 4);
                                *(unsigned short *)(iVar17 + 8) = *(unsigned short *)(iVar17 + 8) + 1;
                                FUN_8011f568(iVar7 + 0xf0,fn_80112204(auStack_3f0,iVar12,k450));
                                uVar19 = uVar19 + 2;
                            }
                            if (fn_800ff1b8(iVar7 + 0xf0) == 0) {
                                fn_80007fb4(auStack_43c,0xffffffff);
                                return 0;
                            }
                            uVar8 = *(int *)fn_800ff20c(iVar7 + 0xf0,0);
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xe0) = uVar8;
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xdc) = uVar8;
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xd8) = uVar8;
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xd4) = uVar8;
                        } else {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"BUTTON")) {
                        mk_80123bd0__FiRC3Str(auStack_3f8,param_1 + 0x14,chunkidx(puVar13,1));
                        *(int *)(param_1 + 0xf0) = fn_80123a14(auStack_3f8);
                        fn_80123b80(auStack_3f8,0xffffffff);
                        *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf0) + 0x88;
                        if (!((((!fn_801067fc(puVar13,10)) || !fn_80106974(puVar13,6)) || !fn_80106974(puVar13,7)) || ((!fn_80106974(puVar13,8) || !fn_80106974(puVar13,9))))) {
                            __as__7WStringFRC7WString(*(int *)(param_1 + 0xf0) + 0x80,chunkidx(puVar13,1));
                            puVar10 = (int *)fn_801238ac(param_1 + 0xa0,chunkidx(puVar13,2));
                            if (puVar10 == (int *)0x0) {
                                fn_80007fb4(auStack_43c,0xffffffff);
                                return 0;
                            }
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xd4) = *puVar10;
                            puVar10 = (int *)fn_801238ac(param_1 + 0xa0,chunkidx(puVar13,3));
                            if (puVar10 == (int *)0x0) {
                                fn_80007fb4(auStack_43c,0xffffffff);
                                return 0;
                            }
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xd8) = *puVar10;
                            puVar10 = (int *)fn_801238ac(param_1 + 0xa0,chunkidx(puVar13,4));
                            if (puVar10 == (int *)0x0) {
                                fn_80007fb4(auStack_43c,0xffffffff);
                                return 0;
                            }
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xdc) = *puVar10;
                            puVar10 = (int *)fn_801238ac(param_1 + 0xa0,chunkidx(puVar13,5));
                            if (puVar10 == (int *)0x0) {
                                fn_80007fb4(auStack_43c,0xffffffff);
                                return 0;
                            }
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xe0) = *puVar10;
                            fn_80124758(chunkidx(puVar13,6),(const void *)(*(int *)(param_1 + 0xf0) + 8));
                            *(int *)(*(int *)(param_1 + 0xf0) + 8) = *(int *)(*(int *)(param_1 + 0xf0) + 8) << 0x10;
                            **(int **)(param_1 + 0xf0) = (*(int **)(param_1 + 0xf0))[2];
                            fn_80124758(chunkidx(puVar13,7),(const void *)(*(int *)(param_1 + 0xf0) + 0xc));
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xc) = *(int *)(*(int *)(param_1 + 0xf0) + 0xc) << 0x10;
                            *(int *)(*(int *)(param_1 + 0xf0) + 4) = *(int *)(*(int *)(param_1 + 0xf0) + 0xc);
                            fn_80124758(chunkidx(puVar13,8),(const void *)(*(int *)(param_1 + 0xf0) + 0x2c));
                            *(int *)(*(int *)(param_1 + 0xf0) + 0x2c) = *(int *)(*(int *)(param_1 + 0xf0) + 0x2c) << 0x10;
                            fn_80124758(chunkidx(puVar13,9),(const void *)(*(int *)(param_1 + 0xf0) + 0x30));
                            *(int *)(*(int *)(param_1 + 0xf0) + 0x30) = *(int *)(*(int *)(param_1 + 0xf0) + 0x30) << 0x10;
                            if (!((!(fn_800f6cf4(puVar13) > 0xa)) || !fn_80106974(puVar13,10))) {
                                fn_80124758(chunkidx(puVar13,10),(const void *)(*(int *)(param_1 + 0xf0) + 0x34));
                                *(int *)(*(int *)(param_1 + 0xf0) + 0x34) = *(int *)(*(int *)(param_1 + 0xf0) + 0x34) << 0x10;
                            } else {
                                *(int *)(*(int *)(param_1 + 0xf0) + 0x34) = 0;
                            }
                            if (!((!(fn_800f6cf4(puVar13) > 0xb)) || !fn_80106974(puVar13,0xb))) {
                                fn_80124758(chunkidx(puVar13,0xb),(const void *)(*(int *)(param_1 + 0xf0) + 0x10));
                            } else {
                                *(int *)(*(int *)(param_1 + 0xf0) + 0x10) = 0;
                            }
                            *(unsigned short *)(*(int *)(param_1 + 0xf0) + 0xe4) = *(unsigned short *) (*(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xd4) + 4) + 8);
                            iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xd4) + 4);
                            *(unsigned short *)(iVar7 + 8) = *(unsigned short *)(iVar7 + 8) + 1;
                            *(unsigned short *)(*(int *)(param_1 + 0xf0) + 0xe6) = *(unsigned short *) (*(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xd8) + 4) + 8);
                            iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xd8) + 4);
                            *(unsigned short *)(iVar7 + 8) = *(unsigned short *)(iVar7 + 8) + 1;
                            *(unsigned short *)(*(int *)(param_1 + 0xf0) + 0xe8) = *(unsigned short *) (*(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xdc) + 4) + 8);
                            iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xdc) + 4);
                            *(unsigned short *)(iVar7 + 8) = *(unsigned short *)(iVar7 + 8) + 1;
                            *(unsigned short *)(*(int *)(param_1 + 0xf0) + 0xea) = *(unsigned short *) (*(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xe0) + 4) + 8);
                            iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xe0) + 4);
                            *(unsigned short *)(iVar7 + 8) = *(unsigned short *)(iVar7 + 8) + 1;
                        } else {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"SLIDER")) {
                        mk_80123bd0__FiRC3Str(auStack_400,param_1 + 0x14,chunkidx(puVar13,1));
                        iv5 = fn_80123a14(auStack_400);
                        *(int *)(param_1 + 0xf0) = iv5;
                        fn_80123b80(auStack_400,0xffffffff);
                        *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf0) + 0x88;
                        if (!((((!fn_801067fc(puVar13,0xd)) || !fn_80106974(puVar13,6)) || !fn_80106974(puVar13,7)) || ((!fn_80106974(puVar13,8) || !fn_80106974(puVar13,9))))) {
                            if (fn_80122ef8(param_1 + 100,chunkidx(puVar13,10)) == 0) {
                                goto LAB_8010fe18;
                            }
                            fn_800088c0(local_468,chunkidx(puVar13,10),0);
                            iVar17 = local_468[0];
                            bVar4 = 0;
                            if (iVar17 >= 'a' && iVar17 <= 'z') {
                                bVar4 = 1;
                            }
                            if (((!bVar4) || !fn_80106974(puVar13,0xb)) || !fn_80106974(puVar13,0xc)) {
                                goto LAB_8010fe18;
                            }
                            __as__7WStringFRC7WString(*(int *)(param_1 + 0xf0) + 0x80,chunkidx(puVar13,1));
                            puVar10 = (int *)fn_801238ac(param_1 + 0xa0,chunkidx(puVar13,2));
                            if (puVar10 == (int *)0x0) {
                                fn_80007fb4(auStack_43c,0xffffffff);
                                return 0;
                            }
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xd4) = *puVar10;
                            puVar10 = (int *)fn_801238ac(param_1 + 0xa0,chunkidx(puVar13,3));
                            if (puVar10 == (int *)0x0) {
                                fn_80007fb4(auStack_43c,0xffffffff);
                                return 0;
                            }
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xd8) = *puVar10;
                            puVar10 = (int *)fn_801238ac(param_1 + 0xa0,chunkidx(puVar13,4));
                            if (puVar10 == (int *)0x0) {
                                fn_80007fb4(auStack_43c,0xffffffff);
                                return 0;
                            }
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xdc) = *puVar10;
                            puVar10 = (int *)fn_801238ac(param_1 + 0xa0,chunkidx(puVar13,5));
                            if (puVar10 == (int *)0x0) {
                                fn_80007fb4(auStack_43c,0xffffffff);
                                return 0;
                            }
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xe0) = *puVar10;
                            fn_80124758(chunkidx(puVar13,6),(const void *)(*(int *)(param_1 + 0xf0) + 8));
                            *(int *)(*(int *)(param_1 + 0xf0) + 8) = *(int *)(*(int *)(param_1 + 0xf0) + 8) << 0x10;
                            **(int **)(param_1 + 0xf0) = (*(int **)(param_1 + 0xf0))[2];
                            fn_80124758(chunkidx(puVar13,7),(const void *)(*(int *)(param_1 + 0xf0) + 0xc));
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xc) = *(int *)(*(int *)(param_1 + 0xf0) + 0xc) << 0x10;
                            *(int *)(*(int *)(param_1 + 0xf0) + 4) = *(int *)(*(int *)(param_1 + 0xf0) + 0xc);
                            fn_80124758(chunkidx(puVar13,8),(const void *)(*(int *)(param_1 + 0xf0) + 0x2c));
                            *(int *)(*(int *)(param_1 + 0xf0) + 0x2c) = *(int *)(*(int *)(param_1 + 0xf0) + 0x2c) << 0x10;
                            fn_80124758(chunkidx(puVar13,9),(const void *)(*(int *)(param_1 + 0xf0) + 0x30));
                            *(int *)(*(int *)(param_1 + 0xf0) + 0x30) = *(int *)(*(int *)(param_1 + 0xf0) + 0x30) << 0x10;
                            mk_80124508__FiRC3Str(auStack_408,param_1 + 100,chunkidx(puVar13,10));
                            *(int *)(iv5 + 0xf8) = fn_8012434c(auStack_408);
                            fn_801244b8(auStack_408,0xffffffff);
                            fn_80124758(chunkidx(puVar13,0xb),(const void *)(iv5 + 0xf0));
                            fn_80124758(chunkidx(puVar13,0xc),(const void *)(iv5 + 0xf4));
                            if (!((!(fn_800f6cf4(puVar13) > 0xc)) || !fn_80106974(puVar13,0xc))) {
                                fn_80124758(chunkidx(puVar13,0xc),(const void *)(*(int *)(param_1 + 0xf0) + 0x34));
                                *(int *)(*(int *)(param_1 + 0xf0) + 0x34) = *(int *)(*(int *)(param_1 + 0xf0) + 0x34) << 0x10;
                            } else {
                                *(int *)(*(int *)(param_1 + 0xf0) + 0x34) = 0;
                            }
                            if (!((!(fn_800f6cf4(puVar13) > 0xd)) || !fn_80106974(puVar13,0xd))) {
                                fn_80124758(chunkidx(puVar13,0xd),(const void *)(*(int *)(param_1 + 0xf0) + 0x10));
                            } else {
                                *(int *)(*(int *)(param_1 + 0xf0) + 0x10) = 0;
                            }
                            *(unsigned short *)(*(int *)(param_1 + 0xf0) + 0xe4) = *(unsigned short *) (*(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xd4) + 4) + 8);
                            iv5 = *(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xd4) + 4);
                            *(unsigned short *)(iv5 + 8) = *(unsigned short *)(iv5 + 8) + 1;
                            *(unsigned short *)(*(int *)(param_1 + 0xf0) + 0xe6) = *(unsigned short *) (*(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xd8) + 4) + 8);
                            iv5 = *(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xd8) + 4);
                            *(unsigned short *)(iv5 + 8) = *(unsigned short *)(iv5 + 8) + 1;
                            *(unsigned short *)(*(int *)(param_1 + 0xf0) + 0xe8) = *(unsigned short *) (*(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xdc) + 4) + 8);
                            iv5 = *(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xdc) + 4);
                            *(unsigned short *)(iv5 + 8) = *(unsigned short *)(iv5 + 8) + 1;
                            *(unsigned short *)(*(int *)(param_1 + 0xf0) + 0xea) = *(unsigned short *) (*(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xe0) + 4) + 8);
                            iv5 = *(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xe0) + 4);
                            *(unsigned short *)(iv5 + 8) = *(unsigned short *)(iv5 + 8) + 1;
                        } else {
LAB_8010fe18:;
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"LABEL")) {
                        mk_80123874__FiRC3Str(auStack_410,param_1 + 0xb4,chunkidx(puVar13,1));
                        iv6 = fn_801236b8(auStack_410);
                        fn_80123824(auStack_410,0xffffffff);
                        if (fn_801067fc(puVar13,3)) {
                            chunkidx(puVar13,2);
                            fn_80124734(auStack_338,FUN_80008ab0());
                            iVar12 = *(int *)(*(int *)(param_1 + 8) + 0x288);
                            *(int *)(iv6 + 4) = *(int *) (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x288) + 0x20) + ((V1 *)iVar12)->f1(auStack_338) * 4);
                        } else {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"NUM")) {
                        mk_80123bd0__FiRC3Str(auStack_418,param_1 + 0x14,chunkidx(puVar13,1));
                        iv7 = fn_80123a14(auStack_418);
                        *(int *)(param_1 + 0xf0) = iv7;
                        fn_80123b80(auStack_418,0xffffffff);
                        *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf0) + 0x88;
                        if (fn_801067fc(puVar13,6)) {
                            puVar10 = (int *)fn_80122ef8(param_1 + 100,chunkidx(puVar13,2));
                            if (puVar10 == (int *)0x0) {
                                fn_80007fb4(auStack_43c,0xffffffff);
                                return 0;
                            }
                            *(int *)(iv7 + 0xf0) = *puVar10;
                            fn_80124758(chunkidx(puVar13,3),(const void *)(iv7 + 8));
                            *(int *)(*(int *)(param_1 + 0xf0) + 8) = *(int *)(*(int *)(param_1 + 0xf0) + 8) << 0x10;
                            fn_80124758(chunkidx(puVar13,4),(const void *)(iv7 + 0xc));
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xc) = *(int *)(*(int *)(param_1 + 0xf0) + 0xc) << 0x10;
                            if (!(!(fn_800f6cf4(puVar13) > 0x8))) {
                                fn_80124758(chunkidx(puVar13,5),(const void *)(iv7 + 0x2c));
                                *(int *)(*(int *)(param_1 + 0xf0) + 0x2c) = *(int *)(*(int *)(param_1 + 0xf0) + 0x2c) << 0x10;
                                fn_80124758(chunkidx(puVar13,6),(const void *)(iv7 + 0x30));
                                *(int *)(*(int *)(param_1 + 0xf0) + 0x30) = *(int *)(*(int *)(param_1 + 0xf0) + 0x30) << 0x10;
                                fn_80124758(chunkidx(puVar13,7),(const void *)(iv7 + 0xf4));
                                if (fn_80106974(puVar13,8)) {
                                    fn_80124758(chunkidx(puVar13,8),(const void *)(iv7 + 0x34));
                                } else {
                                    *(int *)(iv7 + 0x34) = 5;
                                }
                                if ((*(int *)(iv7 + 0x34) < 1) || (9 < *(int *)(iv7 + 0x34))) {
                                    *(int *)(iv7 + 0x34) = 5;
                                }
                            } else {
                                *(int *)(iv7 + 0x2c) = 0x200000;
                                *(int *)(iv7 + 0x30) = 0x200000;
                                fn_80124758(chunkidx(puVar13,5),(const void *)(iv7 + 0xf4));
                                *(int *)(iv7 + 0x34) = 7;
                            }
                            if (3 < *(int *)(iv7 + 0xf4)) {
                                fn_80007fb4(auStack_43c,0xffffffff);
                                return 0;
                            }
                        } else {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"TEXT")) {
                        mk_80123bd0__FiRC3Str(auStack_420,param_1 + 0x14,chunkidx(puVar13,1));
                        iv8 = fn_80123a14(auStack_420);
                        *(int *)(param_1 + 0xf0) = iv8;
                        fn_80123b80(auStack_420,0xffffffff);
                        *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf0) + 0x88;
                        cVar15 = fn_801067fc(puVar13,8);
                        if (cVar15) {
                            *(int *)(iv8 + 0x110) = *(int *)(param_1 + 8);
                            puVar10 = (int *)fn_80120450(param_1 + 0xb4,chunkidx(puVar13,2));
                            puVar14 = (int *)fn_80122ef8(param_1 + 100,chunkidx(puVar13,2));
                            if ((puVar10 == (int *)0x0) && (puVar14 == (int *)0x0)) {
                                fn_80007fb4(auStack_43c,0xffffffff);
                                return 0;
                            }
                            if (puVar10) {
                                uVar8 = *puVar10;
                            } else {
                                uVar8 = 0;
                            }
                            *(int *)(iv8 + 0xf0) = uVar8;
                            if (puVar14) {
                                uVar8 = *puVar14;
                            } else {
                                uVar8 = 0;
                            }
                            *(int *)(iv8 + 0x100) = uVar8;
                            if (!(!(fn_800f6cf4(puVar13) > 0xa))) {
                                puVar10 = (int *)fn_80120450(param_1 + 0xb4,chunkidx(puVar13,3));
                                puVar14 = (int *)fn_80122ef8(param_1 + 100,chunkidx(puVar13,3));
                                if (puVar10) {
                                    uVar8 = *puVar10;
                                } else {
                                    uVar8 = 0;
                                }
                                *(int *)(iv8 + 0xf4) = uVar8;
                                if (puVar14) {
                                    uVar8 = *puVar14;
                                } else {
                                    uVar8 = 0;
                                }
                                *(int *)(iv8 + 0x104) = uVar8;
                                puVar10 = (int *)fn_80120450(param_1 + 0xb4,chunkidx(puVar13,4));
                                puVar14 = (int *)fn_80122ef8(param_1 + 100,chunkidx(puVar13,4));
                                if (puVar10) {
                                    uVar8 = *puVar10;
                                } else {
                                    uVar8 = 0;
                                }
                                *(int *)(iv8 + 0xf8) = uVar8;
                                if (puVar14) {
                                    uVar8 = *puVar14;
                                } else {
                                    uVar8 = 0;
                                }
                                *(int *)(iv8 + 0x108) = uVar8;
                                puVar10 = (int *)fn_80120450(param_1 + 0xb4,chunkidx(puVar13,5));
                                puVar14 = (int *)fn_80122ef8(param_1 + 100,chunkidx(puVar13,5));
                                if (puVar10) {
                                    uVar8 = *puVar10;
                                } else {
                                    uVar8 = 0;
                                }
                                *(int *)(iv8 + 0xfc) = uVar8;
                                if (puVar14) {
                                    uVar8 = *puVar14;
                                } else {
                                    uVar8 = 0;
                                }
                                *(int *)(iv8 + 0x10c) = uVar8;
                                fn_80124758(chunkidx(puVar13,6),(const void *)(iv8 + 8));
                                *(int *)(*(int *)(param_1 + 0xf0) + 8) = *(int *)(*(int *)(param_1 + 0xf0) + 8) << 0x10;
                                **(int **)(param_1 + 0xf0) = (*(int **)(param_1 + 0xf0))[2];
                                fn_80124758(chunkidx(puVar13,7),(const void *)(iv8 + 0xc));
                                *(int *)(*(int *)(param_1 + 0xf0) + 0xc) = *(int *)(*(int *)(param_1 + 0xf0) + 0xc) << 0x10;
                                *(int *)(*(int *)(param_1 + 0xf0) + 4) = *(int *)(*(int *)(param_1 + 0xf0) + 0xc);
                                fn_80124758(chunkidx(puVar13,8),(const void *)(iv8 + 0x2c));
                                *(int *)(*(int *)(param_1 + 0xf0) + 0x2c) = *(int *)(*(int *)(param_1 + 0xf0) + 0x2c) << 0x10;
                                fn_80124758(chunkidx(puVar13,9),(const void *)(iv8 + 0x30));
                                *(int *)(*(int *)(param_1 + 0xf0) + 0x30) = *(int *)(*(int *)(param_1 + 0xf0) + 0x30) << 0x10;
                                fn_80124758(chunkidx(puVar13,10),(const void *)(iv8 + 0x120));
                                if (!((!(fn_800f6cf4(puVar13) > 0xb)) || !fn_80106974(puVar13,0xb))) {
                                    fn_80124758(chunkidx(puVar13,0xb),(const void *)(iv8 + 0x34));
                                } else {
                                    *(int *)(iv8 + 0x34) = 5;
                                }
                            } else {
                                fn_80124758(chunkidx(puVar13,3),(const void *)(iv8 + 8));
                                *(int *)(*(int *)(param_1 + 0xf0) + 8) = *(int *)(*(int *)(param_1 + 0xf0) + 8) << 0x10;
                                **(int **)(param_1 + 0xf0) = (*(int **)(param_1 + 0xf0))[2];
                                fn_80124758(chunkidx(puVar13,4),(const void *)(iv8 + 0xc));
                                *(int *)(*(int *)(param_1 + 0xf0) + 0xc) = *(int *)(*(int *)(param_1 + 0xf0) + 0xc) << 0x10;
                                *(int *)(*(int *)(param_1 + 0xf0) + 4) = *(int *)(*(int *)(param_1 + 0xf0) + 0xc);
                                fn_80124758(chunkidx(puVar13,5),(const void *)(iv8 + 0x2c));
                                *(int *)(*(int *)(param_1 + 0xf0) + 0x2c) = *(int *)(*(int *)(param_1 + 0xf0) + 0x2c) << 0x10;
                                fn_80124758(chunkidx(puVar13,6),(const void *)(iv8 + 0x30));
                                *(int *)(*(int *)(param_1 + 0xf0) + 0x30) = *(int *)(*(int *)(param_1 + 0xf0) + 0x30) << 0x10;
                                fn_80124758(chunkidx(puVar13,7),(const void *)(iv8 + 0x120));
                                if (!((!(fn_800f6cf4(puVar13) > 0x8)) || !fn_80106974(puVar13,8))) {
                                    fn_80124758(chunkidx(puVar13,8),(const void *)(iv8 + 0x34));
                                } else {
                                    *(int *)(iv8 + 0x34) = 5;
                                }
                            }
                            if ((*(int *)(iv8 + 0x34) < 1) || (9 < *(int *)(iv8 + 0x34))) {
                                *(int *)(iv8 + 0x34) = 5;
                            }
                            if (3 < *(int *)(iv8 + 0x120)) {
                                fn_80007fb4(auStack_43c,0xffffffff);
                                return 0;
                            }
                        } else {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"LINE")) {
                        mk_80123bd0__FiRC3Str(auStack_428,param_1 + 0x14,chunkidx(puVar13,1));
                        iv9 = fn_80123a14(auStack_428);
                        *(int *)(param_1 + 0xf0) = iv9;
                        fn_80123b80(auStack_428,0xffffffff);
                        *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf0) + 0x88;
                        if (fn_801067fc(puVar13,7)) {
                            puVar10 = (int *)fn_801238ac(param_1 + 0xa0,chunkidx(puVar13,2));
                            if (puVar10 == (int *)0x0) {
                                fn_80007fb4(auStack_43c,0xffffffff);
                                return 0;
                            }
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xd4) = *puVar10;
                            *(unsigned short *)(*(int *)(param_1 + 0xf0) + 0xe4) = *(unsigned short *) (*(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xd4) + 4) + 8);
                            iVar12 = *(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xd4) + 4);
                            *(unsigned short *)(iVar12 + 8) = *(unsigned short *)(iVar12 + 8) + 1;
                            fn_80124758(chunkidx(puVar13,3),(const void *)(iv9 + 8));
                            *(int *)(*(int *)(param_1 + 0xf0) + 8) = *(int *)(*(int *)(param_1 + 0xf0) + 8) << 0x10;
                            **(int **)(param_1 + 0xf0) = (*(int **)(param_1 + 0xf0))[2];
                            fn_80124758(chunkidx(puVar13,4),(const void *)(iv9 + 0xc));
                            *(int *)(*(int *)(param_1 + 0xf0) + 0xc) = *(int *)(*(int *)(param_1 + 0xf0) + 0xc) << 0x10;
                            *(int *)(*(int *)(param_1 + 0xf0) + 4) = *(int *)(*(int *)(param_1 + 0xf0) + 0xc);
                            fn_80124758(chunkidx(puVar13,5),(const void *)(iv9 + 0x2c));
                            *(int *)(*(int *)(param_1 + 0xf0) + 0x2c) = *(int *)(*(int *)(param_1 + 0xf0) + 0x2c) << 0x10;
                            fn_80124758(chunkidx(puVar13,6),(const void *)(iv9 + 0x30));
                            *(int *)(*(int *)(param_1 + 0xf0) + 0x30) = *(int *)(*(int *)(param_1 + 0xf0) + 0x30) << 0x10;
                        } else {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"EMITTER")) {
                        mk_80123bd0__FiRC3Str(auStack_430,param_1 + 0x14,chunkidx(puVar13,1));
                        iv10 = fn_80123a14(auStack_430);
                        *(int *)(param_1 + 0xf0) = iv10;
                        fn_80123b80(auStack_430,0xffffffff);
                        *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf0) + 0x88;
                        if (fn_801067fc(puVar13,0x14)) {
                            puVar10 = (int *)fn_801238ac(param_1 + 0xa0,chunkidx(puVar13,2));
                            if (puVar10 == (int *)0x0) {
                                fn_80007fb4(auStack_43c,0xffffffff);
                                return 0;
                            }
                            *(int *)(iv10 + 0xd4) = *puVar10;
                            fn_80124758(chunkidx(puVar13,3),(const void *)(iv10 + 8));
                            *(int *)(iv10 + 8) = *(int *)(iv10 + 8) << 0x10;
                            **(int **)(param_1 + 0xf0) = (*(int **)(param_1 + 0xf0))[2];
                            fn_80124758(chunkidx(puVar13,4),(const void *)(iv10 + 0xc));
                            *(int *)(iv10 + 0xc) = *(int *)(iv10 + 0xc) << 0x10;
                            *(int *)(*(int *)(param_1 + 0xf0) + 4) = *(int *)(*(int *)(param_1 + 0xf0) + 0xc);
                            fn_80124758(chunkidx(puVar13,5),(const void *)(iv10 + 0x2c));
                            *(int *)(iv10 + 0x2c) = *(int *)(iv10 + 0x2c) << 0x10;
                            fn_80124758(chunkidx(puVar13,6),(const void *)(iv10 + 0x30));
                            *(int *)(iv10 + 0x30) = *(int *)(iv10 + 0x30) << 0x10;
                            fn_80124758(chunkidx(puVar13,7),(const void *)(iv10 + 0x34));
                            *(int *)(iv10 + 0x34) = *(int *)(iv10 + 0x34) << 0x10;
                            fn_80124758(chunkidx(puVar13,8),(const void *)(iv10 + 0xf0));
                            if (*(int *)(iv10 + 0xf0) < 0) {
                                *(int *)(iv10 + 0xf0) = -*(int *)(iv10 + 0xf0);
                            }
                            fn_80124758(chunkidx(puVar13,9),(const void *)(iv10 + 0xf4));
                            fn_80124758(chunkidx(puVar13,10),(const void *)(iv10 + 0xf8));
                            if (*(int *)(iv10 + 0xf8) < 0) {
                                *(int *)(iv10 + 0xf8) = -*(int *)(iv10 + 0xf8);
                            }
                            fn_80124758(chunkidx(puVar13,0xb),(const void *)(iv10 + 0xfc));
                            *(int *)(iv10 + 0xfc) = *(int *)(iv10 + 0xfc) << 10;
                            fn_80124758(chunkidx(puVar13,0xc),(const void *)(iv10 + 0x100));
                            *(int *)(iv10 + 0x100) = *(int *)(iv10 + 0x100) << 10;
                            fn_80124758(chunkidx(puVar13,0xd),(const void *)(iv10 + 0x104));
                            fn_80124758(chunkidx(puVar13,0xe),(const void *)(iv10 + 0x108));
                            if (*(int *)(iv10 + 0x108) < 0) {
                                *(int *)(iv10 + 0x108) = -*(int *)(iv10 + 0x108);
                            }
                            FUN_800081a0(chunkidx(puVar13,0xf),iv10 + 0x10c);
                            FUN_800081a0(chunkidx(puVar13,0x10),iv10 + 0x110);
                            fn_80124758(chunkidx(puVar13,0x11),(const void *)(iv10 + 0x114));
                            if (*(int *)(iv10 + 0x114) < 0) {
                                *(int *)(iv10 + 0x114) = -*(int *)(iv10 + 0x114);
                            }
                            if ((*(unsigned int *)(iv10 + 0x10c) < *(unsigned int *)(iv10 + 0x114)) || (*(unsigned int *)(iv10 + 0x110) < *(unsigned int *)(iv10 + 0x114))) {
                                fn_80007fb4(auStack_43c,0xffffffff);
                                return 0;
                            }
                            FUN_800081a0(chunkidx(puVar13,0x12),iv10 + 0x118);
                            if (*(unsigned int *)(iv10 + 0x118) == 0) {
                                *(int *)(iv10 + 0x118) = 1;
                            }
                            FUN_800081a0(chunkidx(puVar13,0x13),iv10 + 0x11c);
                            if (*(unsigned int *)(iv10 + 0x11c) == 0) {
                                *(int *)(iv10 + 0x11c) = 1;
                            }
                            *(unsigned short *)(iv10 + 0xe4) = *(unsigned short *) (*(int *)(*(int *)(iv10 + 0xd4) + 4) + 8);
                            iVar12 = *(int *)(*(int *)(iv10 + 0xd4) + 4);
                            *(unsigned short *)(iVar12 + 8) = *(unsigned short *)(iVar12 + 8) + *(int *)(iv10 + 0x118);
                            *(int *)(iv10 + 0x120) = fn_80268b30(*(int *)(iv10 + 0x118) << 1, D_80323258, "GC_HW2_Release_Prefix.h",0x38 ,4);
                            *(int *)(iv10 + 0x124) = fn_80268b30(*(int *)(iv10 + 0x118) << 1, D_80323258, "GC_HW2_Release_Prefix.h",0x38 ,4);
                            *(int *)(iv10 + 0x128) = fn_80268b30(*(int *)(iv10 + 0x118) << 2, D_80323258, "GC_HW2_Release_Prefix.h",0x38 ,4);
                            *(int *)(iv10 + 300) = fn_80268b30(*(int *)(iv10 + 0x118) << 2, D_80323258, "GC_HW2_Release_Prefix.h",0x38 ,4);
                            *(int *)(iv10 + 0x130) = fn_80268b30(*(int *)(iv10 + 0x118) << 2, D_80323258, "GC_HW2_Release_Prefix.h",0x38 ,4);
                            *(int *)(iv10 + 0x134) = fn_80268b30(*(int *)(iv10 + 0x118) << 2, D_80323258, "GC_HW2_Release_Prefix.h",0x38 ,4);
                            *(int *)(iv10 + 0x138) = fn_80268b30(*(int *)(iv10 + 0x118) << 2, D_80323258, "GC_HW2_Release_Prefix.h",0x38 ,4);
                            *(int *)(iv10 + 0x13c) = fn_80268b30(*(int *)(iv10 + 0x118) << 2, D_80323258, "GC_HW2_Release_Prefix.h",0x38 ,4);
                            *(int *)(iv10 + 0x140) = fn_80268b30(*(int *)(iv10 + 0x118) << 2, D_80323258, "GC_HW2_Release_Prefix.h",0x38 ,4);
                            *(int *)(iv10 + 0x144) = fn_80268b30(*(int *)(iv10 + 0x118) << 2, D_80323258, "GC_HW2_Release_Prefix.h",0x38 ,4);
                            {
                            float step = (float)(unsigned int)(*(int *)(iv10 + 0x10c) + *(int *)(iv10 + 0x110)) / (float)*(unsigned int *)(iv10 + 0x118);
                            for (uVar11 = 0; uVar11 < *(unsigned int *)(iv10 + 0x118); uVar11++) {
                                ((unsigned short *)*(int *)(iv10 + 0x120))[uVar11] = 0;
                                ((unsigned short *)*(int *)(iv10 + 0x124))[uVar11] = (short)(step * (float)(*(unsigned int *)(iv10 + 0x11c) * (uVar11 / *(unsigned int *)(iv10 + 0x11c))));
                                ((int *)*(int *)(iv10 + 0x128))[uVar11] = 0;
                                ((int *)*(int *)(iv10 + 300))[uVar11] = 0;
                                ((int *)*(int *)(iv10 + 0x130))[uVar11] = 0;
                                ((int *)*(int *)(iv10 + 0x134))[uVar11] = -1;
                                ((int *)*(int *)(iv10 + 0x138))[uVar11] = 0;
                                ((int *)*(int *)(iv10 + 0x13c))[uVar11] = 0;
                                ((int *)*(int *)(iv10 + 0x140))[uVar11] = 0;
                                ((int *)*(int *)(iv10 + 0x144))[uVar11] = 0;
                            }
                            }
                        } else {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"UP")) {
                        if (FUN_8010c1ec(param_1,*(int *) (param_1 + 0xf8),puVar13,1)  == 0) {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"DOWN")) {
                        if (FUN_8010c1ec(param_1,*(int *)(param_1 + 0xf8) + 4,puVar13,1) == 0) {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"LEFT")) {
                        if (FUN_8010c1ec(param_1,*(int *)(param_1 + 0xf8) + 8,puVar13,1) == 0) {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"RIGHT")) {
                        if (FUN_8010c1ec(param_1,*(int *)(param_1 + 0xf8) + 0xc, puVar13,1) == 0) {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"TRIANGLE")) {
                        if (FUN_8010c1ec(param_1,*(int *)(param_1 + 0xf8) + 0x10 ,puVar13,1) == 0) {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"CROSS")) {
                        if (FUN_8010c1ec(param_1,*(int *)(param_1 + 0xf8) + 0x14,puVar13,1) == 0) {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"SQUARE")) {
                        if (FUN_8010c1ec(param_1,*(int *)(param_1 + 0xf8) + 0x18,puVar13,1) == 0) {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"CIRCLE") ) {
                        if (FUN_8010c1ec(param_1,*(int *)(param_1 + 0xf8) + 0x1c,puVar13,1) == 0) {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0),"START" )) {
                        if (FUN_8010c1ec(param_1,*(int *)(param_1 + 0xf8) + 0x20,puVar13,1) == 0) {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (fn_80124890(chunkidx(puVar13,0), "ACTIONS")) {
                        mk_80123680__FiRC3Str(auStack_438,param_1 + 0x3c,chunkidx(puVar13,1));
                        iv11 = fn_801234c4(auStack_438);
                        fn_80123630(auStack_438,0xffffffff);
                        *(int *)(param_1 + 0xf4) = iv11 + 0x14;
                        if (fn_801067fc(puVar13,2)) {
                            __as__7WStringFRC7WString(iv11 + 0x10,chunkidx(puVar13,1));
                            for (uVar18 = 2; uVar6 = fn_800f6cf4(puVar13), (unsigned short)uVar18 < uVar6; uVar18 = uVar18 + 1) {
                                iVar12 = fn_8012335c(param_1 + 200,chunkidx(puVar13,uVar18 & 0xffff));
                                if ((unsigned int)iVar12 == 0) {
                                    fn_80007fb4(auStack_43c,0xffffffff);
                                    return 0;
                                }
                                FUN_80111b1c(iv11 + 0x14,iVar12);
                            }
                        } else {
                            fn_80007fb4(auStack_43c,0xffffffff);
                            return 0;
                        }
                    } else if (FUN_8010c1ec(param_1,fn_80111704__12Blk_80111a94Fv(*(int *) (param_1 + 0xf4)),puVar13,0) == 0) {
                        fn_80007fb4(auStack_43c,0xffffffff);
                        return 0;
                    }
                }
            }
        }
        fn_80007fb4(auStack_43c,0xffffffff);
        fn_80112424(local_34c);
    }
    return 1;
}
