#include "paintsplash.h"

struct Dest0224BF58 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Src0224BF58 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Dest0224BF58, mField0x0, 0);
PAINTSPLASH_OFFSET(Dest0224BF58, mField0x4, 4);
PAINTSPLASH_OFFSET(Dest0224BF58, mField0x8, 8);
PAINTSPLASH_OFFSET(Src0224BF58, mField0x0, 0);
PAINTSPLASH_OFFSET(Src0224BF58, mField0x4, 4);

static void copyValueAndPair_0224BF58(Dest0224BF58* dest, u32 value, Src0224BF58* src)
{
    PAINTSPLASH_FUNC(0x0224BF58, void, dest, value, src);
    dest->mField0x0 = value;
    dest->mField0x4 = src->mField0x0;
    dest->mField0x8 = src->mField0x4;
}

VERIFY(0x0224BF58, copyValueAndPair_0224BF58);
