#include "paintsplash.h"

struct ChainInner {
    u8 _pad0x4[4];
    be<u32> mField0x4;
};

struct ChainOuter {
    u8 _pad0x188[0x188];
    gptr<ChainInner> mNext;
};

PAINTSPLASH_OFFSET(ChainInner, mField0x4, 0x4);
PAINTSPLASH_OFFSET(ChainOuter, mNext, 0x188);

static u32 getChainValue_02294E98()
{
    PAINTSPLASH_FUNC(0x02294E98, u32);
    ChainOuter* outer = gabi::at<gptr<ChainOuter>>(0x100B5EEC)->get();
    return outer->mNext->mField0x4;
}

VERIFY(0x02294E98, getChainValue_02294E98);
