/* PackedFile_vm1_open @ 8000b0c8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"

struct PackedFile {    /* class table 803115f0 */
    char p0[0x1c];
    virtual ~PackedFile();
    virtual u8 Open(const u16 *);
    virtual u8 Close();
    virtual int IsOpen();
    virtual u8 PutBack(u8);
    virtual u32 Read(char *, u32);
    virtual bool FillBuffer();
    virtual int Flush();
};
struct TextFile : PackedFile {    /* its class table, 80311618, is written with this source. 8000c280 reaches it by its distance from 80311588 */
    virtual u8 Open(const u16 *);
    virtual ~TextFile();
};
u8 TextFile::Open(const u16 *name) {
    return PackedFile::Open(name);
}
