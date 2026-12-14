#include "paintsplash.h"

struct CopyByte02269F14 {
    u8 _pad0x4[0x4];
    be<u8> mField0x4;
    u8 _pad0x5[0xF];
    be<u8> mField0x14;
};

PAINTSPLASH_OFFSET(CopyByte02269F14, mField0x4, 0x4);
PAINTSPLASH_OFFSET(CopyByte02269F14, mField0x14, 0x14);

static void copyField0x4To0x14_02269F14(CopyByte02269F14* src, CopyByte02269F14* dst)
{
    PAINTSPLASH_FUNC(0x02269F14, void, src, dst);
    dst->mField0x14 = src->mField0x4;
}

VERIFY(0x02269F14, copyField0x4To0x14_02269F14);
