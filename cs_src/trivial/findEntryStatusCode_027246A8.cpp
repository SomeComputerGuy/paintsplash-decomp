#include "paintsplash.h"

static u32 findEntryStatusCode_027246A8(u32 firstArg, u32 secondArg, u32 thirdArg)
{
    PAINTSPLASH_FUNC(0x027246A8, u32, firstArg, secondArg, thirdArg);
    u32 found = gabi::call<u32>(0x027245FC, firstArg, thirdArg, secondArg);
    return found != 0 ? 0u : 2u;
}

VERIFY(0x027246A8, findEntryStatusCode_027246A8);
