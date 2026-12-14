#include "paintsplash.h"

static u32 getGlobalWord100B61F8_0265E8E0()
{
    PAINTSPLASH_FUNC(0x0265E8E0, u32);
    return *gabi::at<be<u32>>(0x100B61F8u);
}

VERIFY(0x0265E8E0, getGlobalWord100B61F8_0265E8E0);
