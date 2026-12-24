/* new_array.h - for a source that writes new[] out as __construct_new_array(Memory_Alloc(...)). */
#ifndef MATCH_NEW_ARRAY_H
#define MATCH_NEW_ARRAY_H

/* room that new[] takes in front of an array whose elements have a constructor (802c3214 keeps element size and count there) */
enum { ARRAY_HEADER = 0x10 };

#endif
