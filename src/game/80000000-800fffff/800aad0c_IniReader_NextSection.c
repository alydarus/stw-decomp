/* 800aad0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func IniReader_NextSection */
/* Text file parser of 800de878; the file ends where position reaches size (800aaffc). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char name[0x180]; u8 b180; char p[0x1a0 - 0x181]; unsigned size, position; } O;
extern void IniReader_ReadLine(O *, char *, int);
int NextSection__9IniReaderFv(O *o) {
    char buf[0x400];
    o->b180 = 0;
    while (o->position != o->size) {
        IniReader_ReadLine(o, buf, 0x400);
        if (buf[0] == '[') {
            char c;
            int j = 0;
            int k = 1;
            while ((c = buf[k]) != 0) {
                if (c != ' ') {
                    if (c == ']') {
                        o->name[j] = 0;
                        return 1;
                    }
                    o->name[j] = c;
                    j++;
                }
                k++;
            }
        }
    }
    return 0;
}
