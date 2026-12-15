#include "paintsplash.h"

static u32 callGlobalFlagCheck_025C1E38()
{
    PAINTSPLASH_FUNC(0x025C1E38, u32);
    u32 instance = gabi::load<u32>(0x100B5ED4u & 0xFFFFFFFCu);
    u32 holder = gabi::load<u32>(instance + 0x8u);
    u32 function = gabi::load<u32>(holder + 0x14u);
    u32 result = gabi::call_ptr<u32>(function, gabi::at<u8>(instance + 0x8u));
    return (result >> 31) & 1u;
}

VERIFY(0x025C1E38, callGlobalFlagCheck_025C1E38);
