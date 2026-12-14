#include "paintsplash.h"

static u32 getGlobalByte100B5B58_0250210C()
{
    PAINTSPLASH_FUNC(0x0250210C, u32);
    return *gabi::at<be<u8>>(0x100B5B58u & ~3u);
}

VERIFY(0x0250210C, getGlobalByte100B5B58_0250210C);
