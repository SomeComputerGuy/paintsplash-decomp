#include "paintsplash.h"

static void call0216480CWithChainedResult_02158B28(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02158B28, void, self, argument);
    u32 result = gabi::call<u32>(0x02414A40, self + 0x1F8);
    u32 next = gabi::call<u32>(0x02134AD0, result);
    gabi::call<void>(0x0216480C, next, argument);
}

VERIFY(0x02158B28, call0216480CWithChainedResult_02158B28);
