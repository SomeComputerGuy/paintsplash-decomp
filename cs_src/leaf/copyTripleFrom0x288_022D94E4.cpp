#include "paintsplash.h"

struct Dest022D94E4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Source022D94E4 {
    u8 _pad0x288[0x288];
    be<u32> mField0x288;
    be<u32> mField0x28C;
    be<u32> mField0x290;
};

PAINTSPLASH_OFFSET(Dest022D94E4, mField0x0, 0);
PAINTSPLASH_OFFSET(Dest022D94E4, mField0x4, 4);
PAINTSPLASH_OFFSET(Dest022D94E4, mField0x8, 8);
PAINTSPLASH_OFFSET(Source022D94E4, mField0x288, 0x288);
PAINTSPLASH_OFFSET(Source022D94E4, mField0x28C, 0x28C);
PAINTSPLASH_OFFSET(Source022D94E4, mField0x290, 0x290);

static void copyTripleFrom0x288_022D94E4(Dest022D94E4* dest, Source022D94E4* source)
{
    PAINTSPLASH_FUNC(0x022D94E4, void, dest, source);
    dest->mField0x0 = source->mField0x288; dest->mField0x4 = source->mField0x28C; dest->mField0x8 = source->mField0x290;
}

VERIFY(0x022D94E4, copyTripleFrom0x288_022D94E4);
