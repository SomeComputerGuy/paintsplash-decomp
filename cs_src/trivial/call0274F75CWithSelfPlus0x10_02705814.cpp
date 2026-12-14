#include "paintsplash.h"

static u32 call0274F75CWithSelfPlus0x10_02705814(u8* self)
{
    PAINTSPLASH_FUNC(0x02705814, u32, self);
    return gabi::call<u32>(0x0274F75C, gabi::at<u8>(gabi::ea(self) + 0x10u), 0u, 4u);
}

VERIFY(0x02705814, call0274F75CWithSelfPlus0x10_02705814);
