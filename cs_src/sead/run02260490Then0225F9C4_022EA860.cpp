#include "paintsplash.h"

static u32 run02260490Then0225F9C4_022EA860(void* self)
{
    PAINTSPLASH_FUNC(0x022EA860, u32, self);
    gabi::call<void>(0x02260490, self);
    return gabi::call<u32>(0x0225F9C4, self);
}

VERIFY(0x022EA860, run02260490Then0225F9C4_022EA860);
