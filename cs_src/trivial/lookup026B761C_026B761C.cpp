#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object026B761C);

static u32 lookup026B761C(Object026B761C* self, s32 index)
{
    PAINTSPLASH_FUNC(0x026B761C, u32, self, index);
    if (index == 0) return 0;
    return gabi::call<u32>(0x026B8FA0, gabi::at<Object026B761C>(gabi::ea(self) + 0x224u), index);
}

VERIFY(0x026B761C, lookup026B761C);
