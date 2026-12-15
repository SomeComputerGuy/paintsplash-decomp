#include "paintsplash.h"

static u32 callSubObjectMethod_021B5D00(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x021B5D00, u32, self, arg);
    gabi::call<void>(0x021B5C54, self);
    return gabi::call<u32>(0x025E4644, self + 0x3418u, arg);
}

VERIFY(0x021B5D00, callSubObjectMethod_021B5D00);
