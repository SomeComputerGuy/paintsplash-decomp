#include "paintsplash.h"

static u32 forwardArgumentsThroughCalls_022676C8(u32 value, f32 firstFloat, f32 secondFloat)
{
    PAINTSPLASH_FUNC(0x022676C8, u32, value, firstFloat, secondFloat);
    u32 intermediate = gabi::call<u32>(0x02263CF0, value);
    return gabi::call<u32>(0x02258F30, intermediate, firstFloat, secondFloat);
}

VERIFY(0x022676C8, forwardArgumentsThroughCalls_022676C8);
