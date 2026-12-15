#include "paintsplash.h"

static u32 updateIterator_02158BDC(u8* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02158BDC, u32, self, arg);
    u8* iterator = gabi::at<u8>(gabi::ea(self) + 0x1F8u);
    u32 next = gabi::call<u32>(0x02414A40, iterator);
    u32 object = gabi::call<u32>(0x02134AD0, next);
    return gabi::call<u32>(0x0216491C, object, arg);
}

VERIFY(0x02158BDC, updateIterator_02158BDC);
