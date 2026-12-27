/* PackedFile_PutBack @ 8000c120  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80311608 and 1 other tables. */
#include "match/ctx.h"

/* fields as in the readers 8000bcac and 8000bee4 */
typedef struct FileRecord { char p0[0x40]; u8 *buffer; } FileRecord;
typedef struct PackedFile { FileRecord *record; u8 *begin; u8 *end; u8 *base; u8 *limit; u8 *cur; } PackedFile;

u8 PutBack__10PackedFileFUc(PackedFile *file, u8 value) {
    file->cur--;
    if (file->cur < file->begin || file->end <= file->cur) {
        int offset = file->cur - file->base;
        file->limit = file->record->buffer + (file->limit - file->base) - offset;
        file->base = file->record->buffer - offset;
        file->begin = file->cur = file->record->buffer;
        file->end = file->begin + 1;
    }
    *file->cur = value;
    return 1;
}
