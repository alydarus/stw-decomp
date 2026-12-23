/* 801081d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FUN_801081d4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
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
extern char D_8032327c[];
extern char D_80323280[];
extern char D_80323284[];
extern char D_80323288[];
struct V0 { char p0[0xc]; virtual void f0(unsigned char); };
struct V1 { char p0[8]; virtual void g0(); virtual int f1(void *); };
extern "C" int fn_80007d68(const void *, const char *);
extern "C" int __as__7WStringFRC7WString(int, int);
extern "C" int __ct__10UNI_STRINGFRC10UNI_STRING(const void *, int);
extern "C" int fn_80007fb4(const void *, int);
extern "C" int fn_800081f0(const void *, const void *);
extern "C" int cat(const void *, int, const void *);
extern "C" int fn_80008ab0(const void *);
extern "C" int alloc__13Pool_800f5dccFv(int);
extern "C" int alloc__13Pool_800f6300Fv(int);
extern "C" unsigned int fn_800f6cf4(const void *);
extern "C" int fn_800ffde0(const void *, int);
extern "C" int __pp__14ActionIteratorFv(const void *);
extern "C" int fn_800ffef8(const void *, const void *);
extern "C" int begin__4ListCFv(const void *, int);
extern "C" unsigned char fn_8010622c(const void *);
extern "C" unsigned int fn_80106488(const void *);
extern "C" unsigned char fn_801067fc(const void *, int);
extern "C" unsigned char fn_80106a5c(const void *, const void *);
extern "C" int fn_80111e20(int, int);
extern "C" int chunkidx(const void *, int);
extern "C" int fn_801123e8(const void *, const void *);
extern "C" int fn_80112424(const void *);
extern int FUN_801124ac(int);
extern int FUN_801127d8(int);
extern int FUN_80112b1c(int);
extern int FUN_80112e14(int);
extern int FUN_8011310c(int);
extern int FUN_8011342c(int);
extern int FUN_801137d4(int);
extern int FUN_80113b18(int);
extern int FUN_80113fac(int);
extern int FUN_801142d8(int);
extern int FUN_801145f8(int);
extern int FUN_8011495c(int);
extern int FUN_80114e08(int);
extern "C" int fn_80115240(const void *, const void *);
extern "C" unsigned int fn_8011f94c(const void *, int);
extern "C" unsigned int fn_8011fab4(const void *, int);
extern "C" int fn_8011fc1c(const void *);
extern "C" int mk_8011fd88__FiRC3Str(const void *, const void *, int);
extern "C" unsigned int fn_8011fdc0(const void *, const void *);
extern "C" int insert__11HT_80101044FRC3StrRCi(const void *, const void *, const void *);
extern "C" unsigned int fn_80120450(const void *, const void *);
extern "C" int insert__11HT_80100dbcFRC3StrRCi(const void *, int, const void *);
extern "C" int insert__11HT_80100984FRC3StrRCi(const void *, int, const void *);
extern "C" int insert__11HT_80100f6cFRC3StrRCi(const void *, int, const void *);
extern "C" int insert__11HT_80100e94FRC3StrRCi(const void *, int, const void *);
extern "C" int insert__11HT_80100c0cFRC3StrRCi(const void *, const void *, const void *);
extern "C" int insert__11HT_80100b34FRC3StrRCi(const void *, int, const void *);
extern "C" int insert__11HT_80100a5cFRC3StrRCi(const void *, int, const void *);
extern "C" int insert__11HT_80100ce4FRC3StrRCi(const void *, int, const void *);
extern "C" unsigned int fn_80122ef8(const void *, int);
extern "C" int fn_80123060(const void *, const void *);
extern unsigned short sda_m78b8;
static inline int eq(void *o, const signed char *s) {
        unsigned short *p = (unsigned short *)fn_80008ab0(o);
        unsigned short end = sda_m78b8;
        while (end != *p && (unsigned short)*s == *p) {
            p++;
            s++;
        }
        return *s == *p;
    }
extern "C" unsigned char FUN_801081d4(int *param_1)
{
    unsigned int uVar1;
    int iVar3;
    unsigned int uVar20;
    unsigned int uVar4;
    int uVar6;
    unsigned char cVar9;
    int *puVar8;
    unsigned int uVar11;
    unsigned int j;
    unsigned short k11;
    int *piVar14;
    int *local_3c[5];
    int *local_50[5];
    int *local_64[5];
    char auStack_78[20];
    int *local_8c[5];
    char auStack_a0[20];
    char auStack_b4[20];
    int *local_c8[5];
    int *local_dc[5];
    char auStack_e4[8];
    int local_e8;
    char auStack_ec[4];
    int local_f0;
    int local_f4;
    int local_f8;
    int local_fc;
    int local_100;
    int local_104;
    int local_108;
    int local_10c;
    int local_110;
    int local_114;
    int local_118;
    int local_11c;
    int local_120;
    int local_124;
    int local_128;
    int local_12c;
    int local_130;
    int local_134;
    int local_138;
    int local_13c;
    int local_140;
    int local_144;
    int local_148;
    int local_14c;
    int local_150;
    int local_154;
    int local_158;
    int local_15c;
    int local_160;
    int local_164;
    int local_168;
    int local_16c;
    int local_170;
    char auStack_174[4];
    char auStack_178[4];
    char auStack_17c[4];
    char auStack_180[4];
    char auStack_184[4];
    char auStack_188[4];
    char auStack_18c[4];
    char auStack_190[4];
    char auStack_194[4];
    char auStack_198[4];
    char auStack_19c[4];
    char auStack_1a0[4];
    char auStack_1a4[4];
    char auStack_1a8[4];
    char auStack_1ac[4];
    char auStack_1b0[4];
    char auStack_1b4[4];
    char auStack_1b8[4];
    char auStack_1bc[4];
    char auStack_1c0[4];
    char auStack_1c4[4];
    char auStack_1c8[4];
    char auStack_1cc[4];
    char auStack_1d0[4];
    char auStack_1d4[4];
    char auStack_1d8[4];
    char auStack_1dc[4];
    char auStack_1e0[4];
    char auStack_1e4[4];
    char auStack_1e8[4];
    char auStack_1ec[4];
    char auStack_1f0[4];
    char auStack_1f4[4];
    char auStack_1f8[4];
    char auStack_1fc[4];
    char auStack_200[4];
    char auStack_204[4];
    char auStack_208[4];
    char auStack_20c[4];
    char auStack_210[4];
    char auStack_214[4];
    char auStack_218[4];
    char auStack_21c[4];
    char auStack_220[4];
    char auStack_224[4];
    char auStack_228[4];
    char auStack_22c[4];
    char auStack_230[4];
    char auStack_234[4];
    char auStack_238[4];
    char auStack_23c[4];
    char auStack_240[4];
    char auStack_244[4];
    char auStack_248[4];
    char auStack_24c[4];
    char auStack_250[4];
    char auStack_254[4];
    char auStack_258[4];
    param_1[3] = 0;
    param_1[4] = 0;
    fn_80115240(auStack_78, param_1 + 0x37);
    fn_80123060(local_3c, auStack_78);
    while (fn_801123e8(local_8c, param_1 + 0x37), local_3c[0] != local_8c[0]) {
        param_1[3] = param_1[4];
        param_1[4] = *local_3c[0];
        piVar14 = local_3c[0] + 1;
        for (uVar4 = 0; uVar1 = fn_800f6cf4(piVar14), uVar4 < uVar1; uVar4 = uVar4 + 1) {
            __ct__10UNI_STRINGFRC10UNI_STRING(auStack_178, chunkidx(piVar14, uVar4));
            uVar1 = fn_80106488(auStack_178);
            fn_80007fb4(auStack_178, 0xffffffff);
            if ((int)uVar1 != -1) {
                if (fn_80122ef8(param_1 + 0x19, chunkidx(piVar14, uVar4)) == 0) {
                    local_e8 = alloc__13Pool_800f5dccFv(param_1[2] + 0x2c8);
                    __as__7WStringFRC7WString(local_e8, chunkidx(piVar14, uVar4));
                    insert__11HT_80100ce4FRC3StrRCi(param_1 + 0x19, chunkidx(piVar14, uVar4), &local_e8);
                    ((V0 *)local_e8)->f0(uVar1 & 0xff);
                }
            }
        }
        uVar4 = fn_800f6cf4(piVar14);
        if (uVar4 >= 2) {
            fn_80007d68(auStack_ec, "\r\n");
            for (uVar11 = 0; uVar4 = fn_800f6cf4(piVar14), (unsigned short) uVar11 < uVar4; uVar11 = uVar11 + 1) {
                fn_80007d68(auStack_17c, " ");
                cat(auStack_180, chunkidx(piVar14, uVar11 & 0xffff), auStack_17c);
                fn_800081f0(auStack_ec, auStack_180);
                fn_80007fb4(auStack_180, 0xffffffff);
                fn_80007fb4(auStack_17c, 0xffffffff);
            }
            if (eq((void *)chunkidx(piVar14, 0), (const signed char *)"ITEMS")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(auStack_184, chunkidx(piVar14, 1));
                cVar9 = fn_80106a5c(param_1, auStack_184);
                fn_80007fb4(auStack_184, 0xffffffff);
                if (cVar9 == 0) {
                    fn_80007fb4(auStack_ec, 0xffffffff);
                    return 0;
                }
                local_f0 = FUN_80114e08(param_1[2] + 0x2dc);
                __as__7WStringFRC7WString(local_f0, chunkidx(piVar14, 1));
                insert__11HT_80100a5cFRC3StrRCi(param_1 + 10, chunkidx(piVar14, 1), &local_f0);
            } else if (eq((void *)chunkidx(piVar14, 0), (const signed char *)"ACTIONS")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(auStack_188, chunkidx(piVar14, 1));
                cVar9 = fn_80106a5c(param_1, auStack_188);
                fn_80007fb4(auStack_188, 0xffffffff);
                if (cVar9 == 0) {
                    fn_80007fb4(auStack_ec, 0xffffffff);
                    return 0;
                }
                local_f4 = FUN_8011495c(param_1[2] + 0x2f0);
                __as__7WStringFRC7WString(local_f4 + 0x10, chunkidx(piVar14, 1));
                insert__11HT_80100b34FRC3StrRCi(param_1 + 0xf, chunkidx(piVar14, 1), &local_f4);
            } else if (eq((void *)chunkidx(piVar14, 0), (const signed char *)"BOOL")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(auStack_18c, chunkidx(piVar14, 1));
                cVar9 = fn_80106a5c(param_1, auStack_18c);
                fn_80007fb4(auStack_18c, 0xffffffff);
                if (cVar9 == 0) {
                    fn_80007fb4(auStack_ec, 0xffffffff);
                    return 0;
                }
                local_f8 = alloc__13Pool_800f6300Fv(param_1[2] + 0x2b4);
                __as__7WStringFRC7WString(local_f8, chunkidx(piVar14, 1));
                insert__11HT_80100c0cFRC3StrRCi(param_1 + 0x14, (const void *)chunkidx(piVar14, 1), &local_f8);
            } else if (eq((void *)chunkidx(piVar14, 0), (const signed char *)"TPAGE")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(auStack_190, chunkidx(piVar14, 1));
                cVar9 = fn_80106a5c(param_1, auStack_190);
                fn_80007fb4(auStack_190, 0xffffffff);
                if (cVar9 == 0) {
                    fn_80007fb4(auStack_ec, 0xffffffff);
                    return 0;
                }
                local_fc = FUN_801145f8(param_1[2] + 0x318);
                __as__7WStringFRC7WString(local_fc, chunkidx(piVar14, 1));
                insert__11HT_80100e94FRC3StrRCi(param_1 + 0x23, chunkidx(piVar14, 1), &local_fc);
            } else if (eq((void *)chunkidx(piVar14, 0), (const signed char *)"TEXTURE")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(auStack_194, chunkidx(piVar14, 1));
                cVar9 = fn_80106a5c(param_1, auStack_194);
                fn_80007fb4(auStack_194, 0xffffffff);
                if (cVar9 == 0) {
                    fn_80007fb4(auStack_ec, 0xffffffff);
                    return 0;
                }
                local_100 = FUN_801142d8(param_1[2] + 0x32c);
                __as__7WStringFRC7WString(local_100, chunkidx(piVar14, 1));
                insert__11HT_80100f6cFRC3StrRCi(param_1 + 0x28, chunkidx(piVar14, 1), &local_100);
            } else if (eq((void *)chunkidx(piVar14, 0), (const signed char *)"SPRITE")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(auStack_198, chunkidx(piVar14, 1));
                cVar9 = fn_80106a5c(param_1, auStack_198);
                fn_80007fb4(auStack_198, 0xffffffff);
                if (cVar9 == 0) {
                    fn_80007fb4(auStack_ec, 0xffffffff);
                    return 0;
                }
                local_104 = FUN_80113fac(param_1[2] + 0x340);
                __as__7WStringFRC7WString(local_104 + 0x80, chunkidx(piVar14, 1));
                insert__11HT_80100984FRC3StrRCi(param_1 + 5, chunkidx(piVar14, 1), &local_104);
            } else if (eq((void *)chunkidx(piVar14, 0), (const signed char *)"FLIPBOOK")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(auStack_19c, chunkidx(piVar14, 1));
                cVar9 = fn_80106a5c(param_1, auStack_19c);
                fn_80007fb4(auStack_19c, 0xffffffff);
                if (cVar9 == 0) {
                    fn_80007fb4(auStack_ec, 0xffffffff);
                    return 0;
                }
                local_108 = FUN_80113b18(param_1[2] + 0x28c);
                __as__7WStringFRC7WString(local_108 + 0x80, chunkidx(piVar14, 1));
                insert__11HT_80100984FRC3StrRCi(param_1 + 5, chunkidx(piVar14, 1), &local_108);
            } else if (eq((void *)chunkidx(piVar14, 0), (const signed char *)"BUTTON")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(auStack_1a0, chunkidx(piVar14, 1));
                cVar9 = fn_80106a5c(param_1, auStack_1a0);
                fn_80007fb4(auStack_1a0, 0xffffffff);
                if (cVar9 == 0) {
                    fn_80007fb4(auStack_ec, 0xffffffff);
                    return 0;
                }
                local_10c = FUN_80113fac(param_1[2] + 0x340);
                __as__7WStringFRC7WString(local_10c + 0x80, chunkidx(piVar14, 1));
                insert__11HT_80100984FRC3StrRCi(param_1 + 5, chunkidx(piVar14, 1), &local_10c);
            } else if (eq((void *)chunkidx(piVar14, 0), (const signed char *)"SLIDER")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(auStack_1a4, chunkidx(piVar14, 1));
                cVar9 = fn_80106a5c(param_1, auStack_1a4);
                fn_80007fb4(auStack_1a4, 0xffffffff);
                if (cVar9 == 0) {
                    fn_80007fb4(auStack_ec, 0xffffffff);
                    return 0;
                }
                local_110 = FUN_801137d4(param_1[2] + 0x2a0);
                __as__7WStringFRC7WString(local_110 + 0x80, chunkidx(piVar14, 1));
                insert__11HT_80100984FRC3StrRCi(param_1 + 5, chunkidx(piVar14, 1), &local_110);
            } else if (eq((void *)chunkidx(piVar14, 0), (const signed char *)"MENU")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(auStack_1a8, chunkidx(piVar14, 1));
                cVar9 = fn_80106a5c(param_1, auStack_1a8);
                fn_80007fb4(auStack_1a8, 0xffffffff);
                if (cVar9 == 0) {
                    fn_80007fb4(auStack_ec, 0xffffffff);
                    return 0;
                }
                local_114 = FUN_8011342c(param_1[2] + 0x304);
                __as__7WStringFRC7WString(local_114, chunkidx(piVar14, 1));
                insert__11HT_80100dbcFRC3StrRCi(param_1 + 0x1e, chunkidx(piVar14, 1), &local_114);
                if (eq((void *)chunkidx(piVar14, 1), (const signed char *)"main_menu")) {
                    *param_1 = local_114;
                } else if (eq((void *)chunkidx(piVar14, 1), (const signed char *)"titles")) {
                    param_1[1] = local_114;
                }
            } else if (eq((void *)chunkidx(piVar14, 0), (const signed char *)"LABEL")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(auStack_1ac, chunkidx(piVar14, 1));
                iVar3 = fn_80106488(auStack_1ac);
                fn_80007fb4(auStack_1ac, 0xffffffff);
                if (iVar3 == -1) {
                    __ct__10UNI_STRINGFRC10UNI_STRING(auStack_1b0, chunkidx(piVar14, 1));
                    cVar9 = fn_80106a5c(param_1, auStack_1b0);
                    fn_80007fb4(auStack_1b0, 0xffffffff);
                    if (cVar9 == 0) {
                        fn_80007fb4(auStack_ec, 0xffffffff);
                        return 0;
                    }
                } else if (fn_80120450(param_1 + 0x2d, (const void *)chunkidx(piVar14, 1)) != 0) {
                    fn_80007fb4(auStack_ec, 0xffffffff);
                    return 0;
                }
                local_118 = FUN_8011310c(param_1[2] + 0x354);
                __as__7WStringFRC7WString(local_118, chunkidx(piVar14, 1));
                insert__11HT_80101044FRC3StrRCi(param_1 + 0x2d, (const void *)chunkidx(piVar14, 1), &local_118);
            } else if (eq((void *)chunkidx(piVar14, 0), (const signed char *)"NUM")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(auStack_1b4, chunkidx(piVar14, 1));
                cVar9 = fn_80106a5c(param_1, auStack_1b4);
                fn_80007fb4(auStack_1b4, 0xffffffff);
                if ((cVar9 == 0) || (uVar4 = fn_800f6cf4(piVar14), uVar4 < 6)) {
                    fn_80007fb4(auStack_ec, 0xffffffff);
                    return 0;
                }
                local_11c = FUN_80112e14(param_1[2] + 0x37c);
                __as__7WStringFRC7WString(local_11c + 0x80, chunkidx(piVar14, 1));
                insert__11HT_80100984FRC3StrRCi(param_1 + 5, chunkidx(piVar14, 1), &local_11c);
            } else if (eq((void *)chunkidx(piVar14, 0), (const signed char *)"TEXT")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(auStack_1b8, chunkidx(piVar14, 1));
                cVar9 = fn_80106a5c(param_1, auStack_1b8);
                fn_80007fb4(auStack_1b8, 0xffffffff);
                if ((cVar9 == 0) || (uVar4 = fn_800f6cf4(piVar14), uVar4 < 8)) {
                    fn_80007fb4(auStack_ec, 0xffffffff);
                    return 0;
                }
                local_120 = FUN_80112b1c(param_1[2] + 0x368);
                __as__7WStringFRC7WString(local_120 + 0x80, chunkidx(piVar14, 1));
                insert__11HT_80100984FRC3StrRCi(param_1 + 5, chunkidx(piVar14, 1), &local_120);
            } else if (eq((void *)chunkidx(piVar14, 0), (const signed char *)"INT")) {
                __ct__10UNI_STRINGFRC10UNI_STRING(auStack_1bc, chunkidx(piVar14, 1));
                cVar9 = fn_80106a5c(param_1, auStack_1bc);
                fn_80007fb4(auStack_1bc, 0xffffffff);
                if (cVar9 == 0) {
                    fn_80007fb4(auStack_ec, 0xffffffff);
                    return 0;
                }
                local_124 = 0;
                if (eq((void *)chunkidx(piVar14, 1), (const signed char *)"int_sfx_volume")) {
                    local_124 = param_1[2] + 0xb8;
                } else if (eq((void *)chunkidx(piVar14, 1), (const signed char *)"int_speech_volume")) {
                    local_124 = param_1[2] + 200;
                } else if (eq((void *)chunkidx(piVar14, 1), (const signed char *)"int_music_volume")) {
                    local_124 = param_1[2] + 0xd8;
                } else if (eq((void *)chunkidx(piVar14, 1), (const signed char *)"int_cutscene_volume")) {
                    local_124 = param_1[2] + 0xe8;
                } else if (eq((void *)chunkidx(piVar14, 1), (const signed char *)"int_sound_system")) {
                    local_124 = param_1[2] + 0xf8;
                } else if (eq((void *)chunkidx(piVar14, 1), (const signed char *)"int_tv_system")) {
                    local_124 = param_1[2] + 0x108;
                } else if (eq((void *)chunkidx(piVar14, 1), (const signed char *)"int_progressive")) {
                    local_124 = param_1[2] + 0x118;
                } else if (eq((void *)chunkidx(piVar14, 1), (const signed char *)"int_x_offset")) {
                    local_124 = param_1[2] + 0x128;
                } else if (eq((void *)chunkidx(piVar14, 1), (const signed char *)"int_y_offset")) {
                    local_124 = param_1[2] + 0x138;
                } else {
                    local_124 = alloc__13Pool_800f5dccFv(param_1[2] + 0x2c8);
                }
                __as__7WStringFRC7WString(local_124, chunkidx(piVar14, 1));
                insert__11HT_80100ce4FRC3StrRCi(param_1 + 0x19, chunkidx(piVar14, 1), &local_124);
            } else {
                if (eq((void *)chunkidx(piVar14, 0), (const signed char *)"IF") && (uVar4 = fn_800f6cf4(piVar14), uVar4 >= 4)) {
                    __ct__10UNI_STRINGFRC10UNI_STRING(auStack_1c0, chunkidx(piVar14, 2));
                    cVar9 = fn_8010622c(auStack_1c0);
                    fn_80007fb4(auStack_1c0, 0xffffffff);
                    if (cVar9 != 0) {
                        goto LAB_80109a94;
                    }
                }
                if (eq((void *)chunkidx(piVar14, 0), (const signed char *)"SET") && (uVar4 = fn_800f6cf4(piVar14), uVar4 >= 3)) {
                    if (fn_800f6cf4(piVar14) >= 5) {
                        if (!eq((void *)chunkidx(piVar14, 3), (const signed char *)((char * *)D_8032327c)[0])) {
                            if (!eq((void *)chunkidx(piVar14, 3), (const signed char *)((char * *)D_8032327c)[1])) {
                                if (!eq((void *)chunkidx(piVar14, 3), (const signed char *)((char * *)D_8032327c)[2])) {
                                    eq((void *)chunkidx(piVar14, 3), (const signed char *)((char * *)D_8032327c)[3]);
                                }
                            }
                        }
                    }
                } else if (eq((void *)chunkidx(piVar14, 0), (const signed char *)"EMITTER")) {
                    __ct__10UNI_STRINGFRC10UNI_STRING(auStack_1c4, chunkidx(piVar14, 1));
                    cVar9 = fn_80106a5c(param_1, auStack_1c4);
                    fn_80007fb4(auStack_1c4, 0xffffffff);
                    if (cVar9 == 0) {
                        fn_80007fb4(auStack_ec, 0xffffffff);
                        return 0;
                    }
                    local_128 = FUN_801127d8(param_1[2] + 0x3e0);
                    __as__7WStringFRC7WString(local_128 + 0x80, chunkidx(piVar14, 1));
                    insert__11HT_80100984FRC3StrRCi(param_1 + 5, chunkidx(piVar14, 1), &local_128);
                } else if (eq((void *)chunkidx(piVar14, 0), (const signed char *)"LINE")) {
                    __ct__10UNI_STRINGFRC10UNI_STRING(auStack_1c8, chunkidx(piVar14, 1));
                    cVar9 = fn_80106a5c(param_1, auStack_1c8);
                    fn_80007fb4(auStack_1c8, 0xffffffff);
                    if (cVar9 == 0) {
                        fn_80007fb4(auStack_ec, 0xffffffff);
                        return 0;
                    }
                    local_12c = FUN_801124ac(param_1[2] + 0x3f4);
                    __as__7WStringFRC7WString(local_12c + 0x80, chunkidx(piVar14, 1));
                    insert__11HT_80100984FRC3StrRCi(param_1 + 5, chunkidx(piVar14, 1), &local_12c);
                }
            }
        LAB_80109a94:
            ;
            fn_80007fb4(auStack_ec, 0xffffffff);
        }
        fn_80112424(local_3c);
    }
    fn_80007d68(auStack_1cc, "true");
    uVar20 = fn_8011fdc0(param_1 + 0x14, auStack_1cc);
    fn_80007fb4(auStack_1cc, 0xffffffff);
    if (uVar20 == 0) {
        local_130 = alloc__13Pool_800f6300Fv(param_1[2] + 0x2b4);
        fn_80007d68(auStack_1d0, "true");
        insert__11HT_80100c0cFRC3StrRCi(param_1 + 0x14, auStack_1d0, &local_130);
        fn_80007fb4(auStack_1d0, 0xffffffff);
        *(char *)(local_130 + 4) = 1;
    }
    fn_80007d68(auStack_1d4, "false");
    uVar20 = fn_8011fdc0(param_1 + 0x14, auStack_1d4);
    fn_80007fb4(auStack_1d4, 0xffffffff);
    if (uVar20 == 0) {
        local_134 = alloc__13Pool_800f6300Fv(param_1[2] + 0x2b4);
        fn_80007d68(auStack_1d8, "false");
        insert__11HT_80100c0cFRC3StrRCi(param_1 + 0x14, auStack_1d8, &local_134);
        fn_80007fb4(auStack_1d8, 0xffffffff);
        *(char *)(local_134 + 4) = 0;
    }
    fn_80007d68(auStack_1dc, "la_slot_1_date");
    uVar20 = fn_80120450(param_1 + 0x2d, auStack_1dc);
    fn_80007fb4(auStack_1dc, 0xffffffff);
    if (uVar20 == 0) {
        local_138 = FUN_8011310c(param_1[2] + 0x354);
        fn_80007d68(auStack_1e0, "la_slot_1_date");
        insert__11HT_80101044FRC3StrRCi(param_1 + 0x2d, auStack_1e0, &local_138);
        fn_80007fb4(auStack_1e0, 0xffffffff);
        *(int *)(local_138 + 4) = param_1[2] + 0x18;
    }
    fn_80007d68(auStack_1e4, "la_slot_2_date");
    uVar20 = fn_80120450(param_1 + 0x2d, auStack_1e4);
    fn_80007fb4(auStack_1e4, 0xffffffff);
    if (uVar20 == 0) {
        local_13c = FUN_8011310c(param_1[2] + 0x354);
        fn_80007d68(auStack_1e8, "la_slot_2_date");
        insert__11HT_80101044FRC3StrRCi(param_1 + 0x2d, auStack_1e8, &local_13c);
        fn_80007fb4(auStack_1e8, 0xffffffff);
        *(int *)(local_13c + 4) = param_1[2] + 0x38;
    }
    fn_80007d68(auStack_1ec, "la_slot_3_date");
    uVar20 = fn_80120450(param_1 + 0x2d, auStack_1ec);
    fn_80007fb4(auStack_1ec, 0xffffffff);
    if (uVar20 == 0) {
        local_140 = FUN_8011310c(param_1[2] + 0x354);
        fn_80007d68(auStack_1f0, "la_slot_3_date");
        insert__11HT_80101044FRC3StrRCi(param_1 + 0x2d, auStack_1f0, &local_140);
        fn_80007fb4(auStack_1f0, 0xffffffff);
        *(int *)(local_140 + 4) = param_1[2] + 0x58;
    }
    fn_80007d68(auStack_1f4, "la_slot_4_date");
    uVar20 = fn_80120450(param_1 + 0x2d, auStack_1f4);
    fn_80007fb4(auStack_1f4, 0xffffffff);
    if (uVar20 == 0) {
        local_144 = FUN_8011310c(param_1[2] + 0x354);
        fn_80007d68(auStack_1f8, "la_slot_4_date");
        insert__11HT_80101044FRC3StrRCi(param_1 + 0x2d, auStack_1f8, &local_144);
        fn_80007fb4(auStack_1f8, 0xffffffff);
        *(int *)(local_144 + 4) = param_1[2] + 0x78;
    }
    fn_80007d68(auStack_1fc, "la_slot_5_date");
    uVar20 = fn_80120450(param_1 + 0x2d, auStack_1fc);
    fn_80007fb4(auStack_1fc, 0xffffffff);
    if (uVar20 == 0) {
        local_148 = FUN_8011310c(param_1[2] + 0x354);
        fn_80007d68(auStack_200, "la_slot_5_date");
        insert__11HT_80101044FRC3StrRCi(param_1 + 0x2d, auStack_200, &local_148);
        fn_80007fb4(auStack_200, 0xffffffff);
        *(int *)(local_148 + 4) = param_1[2] + 0x98;
    }
    fn_80007d68(auStack_204, "la_slot_1_highscore");
    uVar20 = fn_80120450(param_1 + 0x2d, auStack_204);
    fn_80007fb4(auStack_204, 0xffffffff);
    if (uVar20 == 0) {
        local_14c = FUN_8011310c(param_1[2] + 0x354);
        fn_80007d68(auStack_208, "la_slot_1_highscore");
        insert__11HT_80101044FRC3StrRCi(param_1 + 0x2d, auStack_208, &local_14c);
        fn_80007fb4(auStack_208, 0xffffffff);
        *(int *)(local_14c + 4) = param_1[2] + 0x148;
    }
    fn_80007d68(auStack_20c, "la_slot_2_highscore");
    uVar20 = fn_80120450(param_1 + 0x2d, auStack_20c);
    fn_80007fb4(auStack_20c, 0xffffffff);
    if (uVar20 == 0) {
        local_150 = FUN_8011310c(param_1[2] + 0x354);
        fn_80007d68(auStack_210, "la_slot_2_highscore");
        insert__11HT_80101044FRC3StrRCi(param_1 + 0x2d, auStack_210, &local_150);
        fn_80007fb4(auStack_210, 0xffffffff);
        *(int *)(local_150 + 4) = param_1[2] + 0x168;
    }
    fn_80007d68(auStack_214, "la_slot_3_highscore");
    uVar20 = fn_80120450(param_1 + 0x2d, auStack_214);
    fn_80007fb4(auStack_214, 0xffffffff);
    if (uVar20 == 0) {
        local_154 = FUN_8011310c(param_1[2] + 0x354);
        fn_80007d68(auStack_218, "la_slot_3_highscore");
        insert__11HT_80101044FRC3StrRCi(param_1 + 0x2d, auStack_218, &local_154);
        fn_80007fb4(auStack_218, 0xffffffff);
        *(int *)(local_154 + 4) = param_1[2] + 0x188;
    }
    fn_80007d68(auStack_21c, "la_slot_4_highscore");
    uVar20 = fn_80120450(param_1 + 0x2d, auStack_21c);
    fn_80007fb4(auStack_21c, 0xffffffff);
    if (uVar20 == 0) {
        local_158 = FUN_8011310c(param_1[2] + 0x354);
        fn_80007d68(auStack_220, "la_slot_4_highscore");
        insert__11HT_80101044FRC3StrRCi(param_1 + 0x2d, auStack_220, &local_158);
        fn_80007fb4(auStack_220, 0xffffffff);
        *(int *)(local_158 + 4) = param_1[2] + 0x1a8;
    }
    fn_80007d68(auStack_224, "la_slot_5_highscore");
    uVar20 = fn_80120450(param_1 + 0x2d, auStack_224);
    fn_80007fb4(auStack_224, 0xffffffff);
    if (uVar20 == 0) {
        local_15c = FUN_8011310c(param_1[2] + 0x354);
        fn_80007d68(auStack_228, "la_slot_5_highscore");
        insert__11HT_80101044FRC3StrRCi(param_1 + 0x2d, auStack_228, &local_15c);
        fn_80007fb4(auStack_228, 0xffffffff);
        *(int *)(local_15c + 4) = param_1[2] + 0x1c8;
    }
    fn_80007d68(auStack_22c, "la_slot_6_highscore");
    uVar20 = fn_80120450(param_1 + 0x2d, auStack_22c);
    fn_80007fb4(auStack_22c, 0xffffffff);
    if (uVar20 == 0) {
        local_160 = FUN_8011310c(param_1[2] + 0x354);
        fn_80007d68(auStack_230, "la_slot_6_highscore");
        insert__11HT_80101044FRC3StrRCi(param_1 + 0x2d, auStack_230, &local_160);
        fn_80007fb4(auStack_230, 0xffffffff);
        *(int *)(local_160 + 4) = param_1[2] + 0x1e8;
    }
    fn_80007d68(auStack_234, "la_slot_7_highscore");
    uVar20 = fn_80120450(param_1 + 0x2d, auStack_234);
    fn_80007fb4(auStack_234, 0xffffffff);
    if (uVar20 == 0) {
        local_164 = FUN_8011310c(param_1[2] + 0x354);
        fn_80007d68(auStack_238, "la_slot_7_highscore");
        insert__11HT_80101044FRC3StrRCi(param_1 + 0x2d, auStack_238, &local_164);
        fn_80007fb4(auStack_238, 0xffffffff);
        *(int *)(local_164 + 4) = param_1[2] + 0x208;
    }
    fn_80007d68(auStack_23c, "la_player_highscore");
    uVar20 = fn_80120450(param_1 + 0x2d, auStack_23c);
    fn_80007fb4(auStack_23c, 0xffffffff);
    if (uVar20 == 0) {
        local_168 = FUN_8011310c(param_1[2] + 0x354);
        fn_80007d68(auStack_240, "la_player_highscore");
        insert__11HT_80101044FRC3StrRCi(param_1 + 0x2d, auStack_240, &local_168);
        fn_80007fb4(auStack_240, 0xffffffff);
        *(int *)(local_168 + 4) = param_1[2] + 0x228;
    }
    fn_80007d68(auStack_244, "la_totaltime");
    uVar20 = fn_80120450(param_1 + 0x2d, auStack_244);
    fn_80007fb4(auStack_244, 0xffffffff);
    if (uVar20 == 0) {
        local_16c = FUN_8011310c(param_1[2] + 0x354);
        fn_80007d68(auStack_248, "la_totaltime");
        insert__11HT_80101044FRC3StrRCi(param_1 + 0x2d, auStack_248, &local_16c);
        fn_80007fb4(auStack_248, 0xffffffff);
        *(int *)(local_16c + 4) = param_1[2] + 0x248;
    }
    fn_80007d68(auStack_24c, "la_totalkills");
    uVar20 = fn_80120450(param_1 + 0x2d, auStack_24c);
    fn_80007fb4(auStack_24c, 0xffffffff);
    if (uVar20 == 0) {
        local_170 = FUN_8011310c(param_1[2] + 0x354);
        fn_80007d68(auStack_250, "la_totalkills");
        insert__11HT_80101044FRC3StrRCi(param_1 + 0x2d, auStack_250, &local_170);
        fn_80007fb4(auStack_250, 0xffffffff);
        *(int *)(local_170 + 4) = param_1[2] + 0x268;
    }
    param_1[3] = 0;
    param_1[4] = 0;
    fn_80115240(auStack_a0, param_1 + 0x37);
    fn_80123060(local_50, auStack_a0);
    while (fn_801123e8(local_dc, param_1 + 0x37), local_50[0] != local_dc[0]) {
        param_1[3] = param_1[4];
        param_1[4] = *local_50[0];
        piVar14 = local_50[0] + 1;
        fn_80007d68(auStack_174, "\r\n");
        for (uVar11 = 0; uVar4 = fn_800f6cf4(piVar14), (unsigned short) uVar11 < uVar4; uVar11 = uVar11 + 1) {
            fn_80007d68(auStack_254, " ");
            cat(auStack_258, chunkidx(piVar14, uVar11 & 0xffff), auStack_254);
            fn_800081f0(auStack_174, auStack_258);
            fn_80007fb4(auStack_258, 0xffffffff);
            fn_80007fb4(auStack_254, 0xffffffff);
        }
        if (fn_800f6cf4(piVar14) != 0) {
            if (!eq((void *)chunkidx(piVar14, 0), (const signed char *)"/" "/")) {
                if (eq((void *)chunkidx(piVar14, 0), (const signed char *)"ITEMS")) {
                    mk_8011fd88__FiRC3Str(auStack_e4, param_1 + 10, chunkidx(piVar14, 1));
                    uVar6 = fn_8011fc1c(auStack_e4);
                    fn_80007fb4(auStack_e4 + 4, 0xffffffff);
                    if (fn_801067fc(piVar14, 3)) {
                        if (fn_8011fab4(param_1 + 5, chunkidx(piVar14, 2)) == 0) {
                            if (fn_8011f94c(param_1 + 10, chunkidx(piVar14, 2)) == 0) {
                                goto LAB_8010a6f0;
                            }
                        }
                        __as__7WStringFRC7WString(uVar6, chunkidx(piVar14, 1));
                        for (j = 2; uVar4 = fn_800f6cf4(piVar14), (unsigned short)j < uVar4; j = j + 1) {
                            int *piVar10 = (int *)0x0;
                            puVar8 = (int *)fn_8011fab4(param_1 + 5, chunkidx(piVar14, uVar11 = j & 0xffff));
                            if (puVar8 == (int *)0x0) {
                                piVar10 = (int *)fn_8011f94c(param_1 + 10, chunkidx(piVar14, uVar11));
                            }
                            if (puVar8 == (int *)0x0 && piVar10 == (int *)0x0) {
                                fn_80007fb4(auStack_174, 0xffffffff);
                                return 0;
                            }
                            if (puVar8) {
                                fn_80111e20(uVar6, *puVar8);
                            } else {
                                begin__4ListCFv(auStack_b4, *piVar10 + 4);
                                fn_800ffef8(local_64, auStack_b4);
                                while (fn_800ffde0(local_c8, *piVar10 + 4), local_64[0] != local_c8[0]) {
                                    fn_80111e20(uVar6, *local_64[0]);
                                    __pp__14ActionIteratorFv(local_64);
                                }
                            }
                        }
                    } else {
                    LAB_8010a6f0:
                        ;
                        fn_80007fb4(auStack_174, 0xffffffff);
                        return 0;
                    }
                }
            }
        }
        fn_80007fb4(auStack_174, 0xffffffff);
        fn_80112424(local_50);
    }
    return *param_1 != 0;
}
