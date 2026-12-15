#include "paintsplash.h"

static u32 resolveChainedObjects_0267CA64(u32 self, u32 firstArg, u32 secondArg, u32 thirdArg, u32 fourthArg)
{
    PAINTSPLASH_FUNC(0x0267CA64, u32, self, firstArg, secondArg, thirdArg, fourthArg);
    u32 first = gabi::call<u32>(0x0267C928, self, firstArg); if ((s32)first == 0) return 0u;
    u32 second = gabi::call<u32>(0x0267C968, self, first, secondArg); if ((s32)second == 0) return 0u;
    u32 third = gabi::call<u32>(0x0267C9B8, self, second, thirdArg); if ((s32)third == 0) return 0u;
    return gabi::call<u32>(0x0267CA08, self, third, fourthArg);
}

VERIFY(0x0267CA64, resolveChainedObjects_0267CA64);
