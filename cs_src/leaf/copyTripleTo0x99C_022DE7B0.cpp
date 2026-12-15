#include "paintsplash.h"

struct Dest022DE7B0 {
    u8 _pad0x99C[0x99C];
    be<u32> mField0x99C;
    be<u32> mField0x9A0;
    be<u32> mField0x9A4;
};

struct Source022DE7B0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Dest022DE7B0, mField0x99C, 0x99C);
PAINTSPLASH_OFFSET(Dest022DE7B0, mField0x9A0, 0x9A0);
PAINTSPLASH_OFFSET(Dest022DE7B0, mField0x9A4, 0x9A4);
PAINTSPLASH_OFFSET(Source022DE7B0, mField0x0, 0);
PAINTSPLASH_OFFSET(Source022DE7B0, mField0x4, 4);
PAINTSPLASH_OFFSET(Source022DE7B0, mField0x8, 8);

static void copyTripleTo0x99C_022DE7B0(Dest022DE7B0* dest, Source022DE7B0* source)
{
    PAINTSPLASH_FUNC(0x022DE7B0, void, dest, source);
    dest->mField0x99C = source->mField0x0; dest->mField0x9A0 = source->mField0x4; dest->mField0x9A4 = source->mField0x8;
}

VERIFY(0x022DE7B0, copyTripleTo0x99C_022DE7B0);
