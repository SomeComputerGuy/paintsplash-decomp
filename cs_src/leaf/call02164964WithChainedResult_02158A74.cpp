#include "paintsplash.h"

static void call02164964WithChainedResult_02158A74(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02158A74, void, self, argument);
    u32 result = gabi::call<u32>(0x02414A40, self + 0x1F8);
    u32 next = gabi::call<u32>(0x02134AD0, result);
    gabi::call<void>(0x02164964, next, argument);
}

VERIFY(0x02158A74, call02164964WithChainedResult_02158A74);
