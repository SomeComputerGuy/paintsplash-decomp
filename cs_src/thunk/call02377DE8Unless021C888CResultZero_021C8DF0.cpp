#include "paintsplash.h"

static u32 call02377DE8Unless021C888CResultZero_021C8DF0(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x021C8DF0, u32, self, argument);
    u32 result = gabi::call<u32>(0x021C888C, self);
    if (result == 0u) return result;
    return gabi::call<u32>(0x02377DE8, result, argument);
}

VERIFY(0x021C8DF0, call02377DE8Unless021C888CResultZero_021C8DF0);
