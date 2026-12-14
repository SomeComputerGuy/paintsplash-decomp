#include "paintsplash.h"

struct Destination022C921C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Source022C921C {
    u8 _pad0x288[0x288];
    be<u32> mField0x288;
    be<u32> mField0x28C;
    be<u32> mField0x290;
};

PAINTSPLASH_OFFSET(Destination022C921C, mField0x0, 0);
PAINTSPLASH_OFFSET(Destination022C921C, mField0x4, 4);
PAINTSPLASH_OFFSET(Destination022C921C, mField0x8, 8);
PAINTSPLASH_OFFSET(Source022C921C, mField0x288, 0x288);
PAINTSPLASH_OFFSET(Source022C921C, mField0x28C, 0x28C);
PAINTSPLASH_OFFSET(Source022C921C, mField0x290, 0x290);

static void copyFieldTriple0x288_022C921C(Destination022C921C* destination, Source022C921C* source)
{
    PAINTSPLASH_FUNC(0x022C921C, void, destination, source);
    destination->mField0x0 = source->mField0x288; destination->mField0x4 = source->mField0x28C; destination->mField0x8 = source->mField0x290;
}

VERIFY(0x022C921C, copyFieldTriple0x288_022C921C);
