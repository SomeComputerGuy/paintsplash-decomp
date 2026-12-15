#include "paintsplash.h"

static u32 call02301C44OnResultWithZeroSecondArgument_023138C4(u8* self)
{
    PAINTSPLASH_FUNC(0x023138C4, u32, self);
    u32 result = gabi::call<u32>(0x02306A78, self);
    return gabi::call<u32>(0x02301C44, result, 0u);
}

VERIFY(0x023138C4, call02301C44OnResultWithZeroSecondArgument_023138C4);
