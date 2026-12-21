/* 8007bc74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007bc74__FiPCce; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef struct { char gpr; char fpr; char reserved[2]; char *input_arg_area; char *reg_save_area; } __va_list[1];
typedef __va_list va_list;
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
typedef struct { char p[0xa]; u8 b0a; } W;
typedef struct { char c[0x1000]; } BUF;
extern const BUF D_802f23c8;
extern W *sda_m7478;
extern char D_802f33c8[];
extern char *D_80317ff8[];
extern int fn_802c9ff4(char *, const char *, va_list);
extern "C" int fputs(const char *, W *);
extern void fn_802c90dc(W *);
extern void fn_80296a30(const char *, ...);
extern char *fn_802cd05c(char *, char *);
/* earlier strings of this TU's pool (bytes at 802f33c8), so the literals below sit at their DOL pool offsets */
const char *D_tu_strings[] = {"PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT", "File not found: ian", "File not found: levdata.pak", ".BIN", "/Japanese/", "gendata.pak", "File not found: DATA/SOUND", "File not found: /DATA/SOUND", "dtk", "3D sample", "v.check_validity() Failed", "ok Failed"};
inline static int lower(signed char c){ bool up = c >= 'A' && c <= 'Z'; return up ? c + 0x20 : c; }
inline static int find(signed char *s, signed char *sub)
{
  signed char *q;
  signed char *t;
  signed char *p;
  for (p = s; *p; p++) {
    t = sub;
    q = p;
    while (*t && (*t == *q || lower(*t) == lower(*q))) { t++; q++; }
    if (!*t) return p - s;
  }
  return -1;
}
int fn_8007bc74(int a, const char *fmt, ...)
{
  va_list ap;
  BUF buf;
  int i;
  char *d;
  char *s;
  va_start(ap, fmt);
  buf = D_802f23c8;
  fn_802c9ff4(buf.c, fmt, ap);
  if (sda_m7478 && (int)sda_m7478->b0a == 0) {
    fputs(buf.c, sda_m7478);
    fn_802c90dc(sda_m7478);
  }
  d = buf.c;
  while (*d++) ;
  d--;
  s = "\n";
  while ((*d++ = *s++) != 0) ;
  fn_80296a30(buf.c);
  for (i = 0; D_80317ff8[i]; i++)
    fn_802cd05c(buf.c, D_80317ff8[i]);
  if (find((signed char *)buf.c, (signed char *)".pak") == -1
   && find((signed char *)buf.c, (signed char *)".bin") == -1
   && find((signed char *)buf.c, (signed char *)".txt") == -1
   && find((signed char *)buf.c, (signed char *)".adc") == -1) {
    buf.c[0]++;
    buf.c[0]--;
  }
  return 1;
}
