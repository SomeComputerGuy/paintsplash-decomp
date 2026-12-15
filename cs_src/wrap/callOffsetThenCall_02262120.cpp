#include "paintsplash.h"


static u32 callOffsetThenCall_02262120(void* self, void* arg4)
{
    PAINTSPLASH_FUNC(0x02262120, u32, self, arg4);
    void* offsetObject = gabi::at<void>(gabi::ea(self) + 0x67C);
    u32 first = gabi::call<u32>(0x02271240, offsetObject);
    return gabi::call<u32>(0x021C7F78, first, arg4);
}

VERIFY(0x02262120, callOffsetThenCall_02262120);
