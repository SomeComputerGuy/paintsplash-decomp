#include "paintsplash.h"

static u32 applyToSubobjectAt67C_02262060(u32 self, u32 unusedR4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02262060, u32, self, unusedR4, arg5);
    (void)unusedR4;
    u32 subobject = gabi::call<u32>(0x02271240, self + 0x67Cu);
    return gabi::call<u32>(0x021C7EB8, subobject, 0x1002A6E8u, arg5);
}

VERIFY(0x02262060, applyToSubobjectAt67C_02262060);
