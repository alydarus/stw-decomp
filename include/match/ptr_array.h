/* ptr_array.h - a heap table and its length: the allocators (80174414, 801744b0, 8017454c, 8017d6c0, 8017d8e0) take
 * count * 4 bytes from 80268b30, the clearers (8017446c, 80174508, 801745a4, 8017d718, 8017d938) free it with 80268d78. */
#ifndef MATCH_PTR_ARRAY_H
#define MATCH_PTR_ARRAY_H

typedef struct PtrArray {
    void *data;
    s32 count;
} PtrArray;

#endif
