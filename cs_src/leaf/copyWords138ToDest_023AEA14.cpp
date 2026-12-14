#include "paintsplash.h"

struct Dest023AEA14 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Source023AEA14 {
    u8 _pad0x138[0x138];
    be<u32> mField0x138;
    be<u32> mField0x13C;
    be<u32> mField0x140;
};

PAINTSPLASH_OFFSET(Dest023AEA14, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Dest023AEA14, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Dest023AEA14, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Source023AEA14, mField0x138, 0x138);
PAINTSPLASH_OFFSET(Source023AEA14, mField0x13C, 0x13C);
PAINTSPLASH_OFFSET(Source023AEA14, mField0x140, 0x140);

static void copyWords138ToDest_023AEA14(Dest023AEA14* dest, Source023AEA14* source)
{
    PAINTSPLASH_FUNC(0x023AEA14, void, dest, source);
    dest->mField0x0 = source->mField0x138; dest->mField0x4 = source->mField0x13C; dest->mField0x8 = source->mField0x140;
}

VERIFY(0x023AEA14, copyWords138ToDest_023AEA14);
