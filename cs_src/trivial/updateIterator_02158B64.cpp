#include "paintsplash.h"

static u32 updateIterator_02158B64(u8* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02158B64, u32, self, arg);
    u8* iterator = gabi::at<u8>(gabi::ea(self) + 0x1F8u);
    u32 next = gabi::call<u32>(0x02414A40, iterator);
    u32 object = gabi::call<u32>(0x02134AD0, next);
    return gabi::call<u32>(0x02164870, object, arg);
}

VERIFY(0x02158B64, updateIterator_02158B64);
