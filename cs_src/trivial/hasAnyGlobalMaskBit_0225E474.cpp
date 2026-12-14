#include "paintsplash.h"

struct GlobalMask0225E474 {
    be<u32> mMask;
};

static u32 hasAnyGlobalMaskBit_0225E474(u32 value)
{
    PAINTSPLASH_FUNC(0x0225E474, u32, value);
    return (gabi::at<GlobalMask0225E474>(0x10125FA4)->mMask & value) != 0u;
}

VERIFY(0x0225E474, hasAnyGlobalMaskBit_0225E474);
