#include "paintsplash.h"

struct CopyWord02269F08 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0x8];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(CopyWord02269F08, mField0x4, 0x4);
PAINTSPLASH_OFFSET(CopyWord02269F08, mField0x10, 0x10);

static void copyField0x4To0x10_02269F08(CopyWord02269F08* src, CopyWord02269F08* dst)
{
    PAINTSPLASH_FUNC(0x02269F08, void, src, dst);
    dst->mField0x10 = src->mField0x4;
}

VERIFY(0x02269F08, copyField0x4To0x10_02269F08);
