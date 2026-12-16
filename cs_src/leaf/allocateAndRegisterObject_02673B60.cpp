#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self02673B60);

static u32 allocateAndRegisterObject_02673B60(Self02673B60* self)
{
    PAINTSPLASH_FUNC(0x02673B60, u32, self);
    u32 allocated = gabi::call<u32>(0x02413DAC, 0x10u);
    if (allocated != 0u) allocated = gabi::call<u32>(0x02673854, allocated);
    gabi::call<void>(0x02673998, self, allocated);
    return allocated;
}

VERIFY(0x02673B60, allocateAndRegisterObject_02673B60);
