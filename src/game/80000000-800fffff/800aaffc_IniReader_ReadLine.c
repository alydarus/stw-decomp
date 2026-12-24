/* 800aaffc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func IniReader_ReadLine */
/* Text file parser of 800de878. line goes up at every line end. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x10]; unsigned size; unsigned position; } St;
typedef struct { char p[0x184]; int line; char p188[8]; St s; } O;
extern void ReadByte__10PackedFileFRc(St *, char *);
void IniReader_ReadLine(O *o, char *buf, int n) {
    char *end;
    u8 got;
    char c;
    got = 0;
    end = buf + n;
    c = 0;
    while (o->s.position != o->s.size) {
        ReadByte__10PackedFileFRc(&o->s, &c);
        if (c == 0x3b) {
            o->line++;
            *buf = 0;
            while (o->s.position != o->s.size) {
                ReadByte__10PackedFileFRc(&o->s, &c);
                if (c == 0xd || c == 0xa) break;
            }
        } else if (c == 0xd) {
            o->line++;
            if (o->s.position == o->s.size) {
                *buf = 0;
                return;
            }
            ReadByte__10PackedFileFRc(&o->s, &c);
            if (got) {
                *buf = 0;
                return;
            }
        } else if (c != 0x20 && c != 0xa) {
            if (buf >= end) return;
            *buf = c;
            got = 1;
            buf++;
        }
    }
    *buf = 0;
}
