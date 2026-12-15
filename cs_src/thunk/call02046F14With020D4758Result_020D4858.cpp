#include "paintsplash.h"

static u32 call02046F14With020D4758Result_020D4858(u8* self, u32 secondArgument, u32 thirdArgument)
{
    PAINTSPLASH_FUNC(0x020D4858, u32, self, secondArgument, thirdArgument);
    u32 firstResult = gabi::call<u32>(0x020D4758, self, secondArgument, thirdArgument);
    return gabi::call<u32>(0x02046F14, self, firstResult);
}

VERIFY(0x020D4858, call02046F14With020D4758Result_020D4858);
