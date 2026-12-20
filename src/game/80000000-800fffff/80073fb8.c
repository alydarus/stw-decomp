/* 80073fb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80073fb8 */
#include "match/ctx.h"
#include "match/ctx.h"
/* clearing loop is a small inline: the DOL keeps one zero for the stores and copies it into the index (0x800740ac) */
/* call order confirmed by the Xbox twin FUN_0010f3e0 ("Memory usage after freeing level") */
typedef unsigned char u8;
typedef struct Pool { char p0[0x100]; int used, reserved; } Pool;
typedef struct World { char p0[0xbc]; Pool *pool; } World;
typedef struct MemStat { char p0[0x24]; int total; } MemStat;
typedef struct Entry { u8 active, pending; char p2[0x96]; } Entry;
typedef struct Channel { char p0[0x750]; } Channel;
typedef struct Level { char p0[0x230]; u8 keep; } Level;
extern char D_80365d8c[];
extern World *sda_m7708;
extern MemStat D_803a7b14;
extern int sda_m7068;
extern char D_803a3028[];
extern char D_8038d3c8[];
extern char D_803c76ec[];
extern Channel D_803d6c24[];
extern char D_80455eec[];
extern char D_80358f58[];
extern char D_803c8678[];
extern char D_8038d9e0[];
extern char D_8038d280[];
extern char D_803d5988[];
extern char D_803c1e58[];
extern Entry D_803a314c[];
extern int sda_m7790;
extern void *sda_m7538;
extern char D_803c6124[];
extern char D_803c1b50[];
extern char D_803a871c[];
extern void *sda_m7504;
extern char D_803a8210[];
extern char D_80361bf8[];
extern void *sda_m69c0;
extern void *sda_m6a54;
extern void *sda_m7500;
extern char D_8038b774[];
extern char D_80448bc0[];
extern float D_80360434[];
extern char D_80447ecc[];
extern char D_803d843c[];
extern char D_802eece8[];
extern void fn_8007d1bc(char *);
extern void fn_801aefe0(MemStat *);
extern void fn_801efbec(void);
extern void fn_800e80c8(int *);
extern void fn_800e86e8(char *);
extern void fn_800daec8(char *);
extern void fn_801b9844(char *);
extern void fn_802001dc(Channel *);
extern void fn_8028bbcc(char *);
extern void fn_8005b090(char *);
extern void fn_801bcf2c(char *);
extern void fn_800df364(char *);
extern void fn_800da43c(char *);
extern void fn_801f7000(char *);
extern void fn_80162cbc(char *);
extern void fn_8003d8f0(int *);
extern void fn_80268a48(void);
extern void fn_8024eb68(void);
extern void fn_8007104c(void *);
extern void fn_8018a420(char *);
extern void fn_80161de8(char *);
extern void fn_800718a0(void *);
extern void fn_800754f0(void);
extern void fn_80146f80(char *);
extern void fn_800bdc94(void *);
extern void fn_80070fac(void *, int);
extern void fn_80125050(char *);
extern void fn_80076858(char *);
extern void fn_8007475c(void *, int);
extern void fn_8007190c(void *);
extern void fn_800767ac(char *);
extern void fn_801ab6e4(void *);
extern void fn_80074834(void *, int);
extern void fn_80194a3c(void *);
extern void fn_80268d78(void *);
extern void fn_800d7b58(void *, int);
extern void fn_800a9138(char *);
extern void fn_80255178(char *);
extern void fn_80060ce0(void);
extern void fn_8003b2a4(void);
extern void fn_801586a0(void);
extern void fn_8023ea40(char *);
extern void fn_80205f58(char *);
extern void fn_8007bad8(char *, ...);
extern void fn_80268f30(void);
static inline void clearAll(Entry *e)
{
  int i;
  for (i = 0; i < 0x55; i++)
  {
    e[i].active = 0;
    e[i].pending = 0;
  }
}
void fn_80073fb8(Level *level)
{
  fn_8007d1bc(D_80365d8c);
  D_803a7b14.total = sda_m7708->pool->used + sda_m7708->pool->reserved;
  fn_801aefe0(&D_803a7b14);
  fn_801efbec();
  fn_800e80c8(&sda_m7068);
  fn_800e86e8(D_803a3028);
  fn_800daec8(D_8038d3c8);
  fn_801b9844(D_803c76ec);
  fn_802001dc(&D_803d6c24[0]);
  fn_802001dc(&D_803d6c24[1]);
  fn_802001dc(&D_803d6c24[2]);
  fn_8028bbcc(D_80455eec);
  fn_8005b090(D_80358f58);
  fn_801bcf2c(D_803c8678);
  fn_800df364(D_8038d9e0);
  fn_800da43c(D_8038d280);
  fn_801f7000(D_803d5988);
  fn_80162cbc(D_803c1e58);
  clearAll(D_803a314c);

  fn_8003d8f0(&sda_m7790);
  fn_80268a48();
  fn_8024eb68();
  fn_8007104c(sda_m7538);
  fn_8018a420(D_803c6124);
  fn_80161de8(D_803c1b50);
  fn_800718a0(sda_m7538);
  fn_800754f0();
  fn_80146f80(D_803a871c);
  fn_800bdc94(sda_m7504);
  if (!level->keep)
  {
    fn_80070fac(sda_m7538, 1);
    fn_80125050(D_803a8210);
    fn_80076858(D_80361bf8);
    fn_8007475c(sda_m7504, 1);
    sda_m7504 = 0;
  }
  else
  {
    fn_8007190c(sda_m7538);
    fn_800767ac(D_80361bf8);
  }
  fn_801ab6e4(sda_m69c0);
  fn_80074834(sda_m69c0, 1);
  fn_80194a3c(sda_m6a54);
  if (sda_m6a54)
    fn_80268d78(sda_m6a54);
  fn_800d7b58(sda_m7500, 1);
  fn_800a9138(D_8038b774);
  fn_80255178(D_80448bc0);
  fn_80060ce0();
  D_80360434[0] = 0.0f;
  fn_8003b2a4();
  fn_801586a0();
  fn_8023ea40(D_80447ecc);
  fn_80205f58(D_803d843c);
  fn_8007bad8(D_802eece8 + 0x444);
  fn_80268f30();
}

