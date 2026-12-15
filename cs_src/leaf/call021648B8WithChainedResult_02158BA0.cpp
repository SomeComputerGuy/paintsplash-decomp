#include "paintsplash.h"

static void call021648B8WithChainedResult_02158BA0(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02158BA0, void, self, argument);
    u32 result = gabi::call<u32>(0x02414A40, self + 0x1F8);
    u32 next = gabi::call<u32>(0x02134AD0, result);
    gabi::call<void>(0x021648B8, next, argument);
}

VERIFY(0x02158BA0, call021648B8WithChainedResult_02158BA0);
