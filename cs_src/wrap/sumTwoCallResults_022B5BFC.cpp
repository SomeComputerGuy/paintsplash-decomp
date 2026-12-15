#include "paintsplash.h"


static u32 sumTwoCallResults_022B5BFC(void* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x022B5BFC, u32, self, arg4);
    u32 first = gabi::call<u32>(0x022B5BC4, self, arg4);
    u32 second = gabi::call<u32>(0x022B5AC4, self);
    return first + second;
}

VERIFY(0x022B5BFC, sumTwoCallResults_022B5BFC);
