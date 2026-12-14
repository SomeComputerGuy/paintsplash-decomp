#include "paintsplash.h"

struct GlobalWord100B4978 {
    be<u32> mField0x0;
};

static u32 getGlobalWord100B4978_0228554C()
{
    PAINTSPLASH_FUNC(0x0228554C, u32);
    return gabi::at<GlobalWord100B4978>(0x100B4978)->mField0x0;
}

VERIFY(0x0228554C, getGlobalWord100B4978_0228554C);
