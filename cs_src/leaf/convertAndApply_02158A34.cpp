#include "paintsplash.h"

static u32 convertAndApply_02158A34(u32 argR3, u32 argR4)
{
    PAINTSPLASH_FUNC(0x02158A34, u32, argR3, argR4);
    u32 converted = gabi::call<u32>(0x02414A40, argR3 + 0x1F8u);
    u32 resolved = gabi::call<u32>(0x02134AD0, converted);
    return gabi::call<u32>(0x02160068, resolved, argR4, 0u);
}

VERIFY(0x02158A34, convertAndApply_02158A34);
