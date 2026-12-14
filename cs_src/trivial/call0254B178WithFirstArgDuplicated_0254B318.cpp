#include "paintsplash.h"

static u32 call0254B178WithFirstArgDuplicated_0254B318(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0254B318, u32, first, second);
    return gabi::call<u32>(0x0254B178, first, first, second);
}

VERIFY(0x0254B318, call0254B178WithFirstArgDuplicated_0254B318);
