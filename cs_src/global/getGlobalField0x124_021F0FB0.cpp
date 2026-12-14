#include "paintsplash.h"

struct GlobalTarget021F0FB0 {
    u8 _pad0x124[0x124];
    be<u32> mField0x124;
};

PAINTSPLASH_OFFSET(GlobalTarget021F0FB0, mField0x124, 0x124);

struct GlobalHolder021F0FB0 {
    gptr<GlobalTarget021F0FB0> mInstance;
};

static u32 getGlobalField0x124_021F0FB0()
{
    PAINTSPLASH_FUNC(0x021F0FB0, u32);
    return gabi::at<GlobalHolder021F0FB0>(0x100B40F8u)->mInstance->mField0x124;
}

VERIFY(0x021F0FB0, getGlobalField0x124_021F0FB0);
