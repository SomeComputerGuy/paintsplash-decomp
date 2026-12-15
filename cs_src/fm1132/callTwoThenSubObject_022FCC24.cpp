#include "paintsplash.h"

static u32 callTwoThenSubObject_022FCC24(u32 self)
{
    PAINTSPLASH_FUNC(0x022FCC24, u32, self);
    gabi::call<u32>(0x022FCB28, self);
    gabi::call<u32>(0x022FC768, self);
    return gabi::call<u32>(0x022F6B60, self + 0x899Cu);
}

VERIFY(0x022FCC24, callTwoThenSubObject_022FCC24);
