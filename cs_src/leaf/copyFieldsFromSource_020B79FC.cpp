#include "paintsplash.h"

struct Source020B79FC {
    be<u32> mField0;
    be<u32> mField4;
    be<u32> mField8;
};

struct Dest020B79FC {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Source020B79FC, mField0, 0x0);
PAINTSPLASH_OFFSET(Source020B79FC, mField4, 0x4);
PAINTSPLASH_OFFSET(Source020B79FC, mField8, 0x8);
PAINTSPLASH_OFFSET(Dest020B79FC, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Dest020B79FC, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Dest020B79FC, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Dest020B79FC, mField0x30, 0x30);

static void copyFieldsFromSource_020B79FC(Dest020B79FC* dst, Source020B79FC* src)
{
    PAINTSPLASH_FUNC(0x020B79FC, void, dst, src);
    dst->mField0x24 = src->mField0, dst->mField0x28 = src->mField4, dst->mField0x2C = src->mField8, dst->mField0x30 = src->mField4;
}

VERIFY(0x020B79FC, copyFieldsFromSource_020B79FC);
