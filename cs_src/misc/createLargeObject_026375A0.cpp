#include "paintsplash.h"

struct Created026375A0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0x38 - 0xC];
    be<u8> mField0x38;
    be<u8> mField0x39;
};

PAINTSPLASH_OFFSET(Created026375A0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Created026375A0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Created026375A0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Created026375A0, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Created026375A0, mField0x39, 0x39);

static u32 createLargeObject_026375A0()
{
    PAINTSPLASH_FUNC(0x026375A0, u32);
    u32 object = gabi::call<u32>(0x02413DAC, 60u);
    Created026375A0* created = gabi::at<Created026375A0>(object);
    if (gabi::ea(&created->mField0x0)) created->mField0x0 = 0; if (gabi::ea(&created->mField0x4)) created->mField0x4 = 0; if (gabi::ea(&created->mField0x8)) created->mField0x8 = 0; created->mField0x39 = 0; created->mField0x38 = 1;
    return object;
}

VERIFY(0x026375A0, createLargeObject_026375A0);
