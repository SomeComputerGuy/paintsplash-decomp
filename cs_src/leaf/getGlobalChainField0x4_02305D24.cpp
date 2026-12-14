#include "paintsplash.h"

struct GlobalChainInner02305D24 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct GlobalChainOuter02305D24 {
    u8 _pad0x188[0x188];
    gptr<GlobalChainInner02305D24> mNext;
};

PAINTSPLASH_OFFSET(GlobalChainInner02305D24, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalChainOuter02305D24, mNext, 0x188);

static u32 getGlobalChainField0x4_02305D24()
{
    PAINTSPLASH_FUNC(0x02305D24, u32);
    GlobalChainOuter02305D24* outer = gabi::at<gptr<GlobalChainOuter02305D24>>(0x100B5EECu)->get();
    return outer->mNext->mField0x4;
}

VERIFY(0x02305D24, getGlobalChainField0x4_02305D24);
