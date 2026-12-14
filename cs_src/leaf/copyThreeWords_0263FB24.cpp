#include "paintsplash.h"

struct Source0263FB24 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Dest0263FB24 {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
    be<u32> mField0x7C;
    be<u32> mField0x80;
};

PAINTSPLASH_OFFSET(Source0263FB24, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Source0263FB24, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Source0263FB24, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Dest0263FB24, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Dest0263FB24, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(Dest0263FB24, mField0x80, 0x80);

static void copyThreeWords_0263FB24(Dest0263FB24* dest, Source0263FB24* source)
{
    PAINTSPLASH_FUNC(0x0263FB24, void, dest, source);
    dest->mField0x78 = source->mField0x0, dest->mField0x7C = source->mField0x4, dest->mField0x80 = source->mField0x8;
}

VERIFY(0x0263FB24, copyThreeWords_0263FB24);
