#include "paintsplash.h"

static void call02166D20WithChainedResult_021C0C38(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x021C0C38, void, self, argument);
    u32 result = gabi::call<u32>(0x02414A40, self + 0x2BB8);
    u32 next = gabi::call<u32>(0x02134BE0, result);
    gabi::call<void>(0x02166D20, next, argument);
}

VERIFY(0x021C0C38, call02166D20WithChainedResult_021C0C38);
