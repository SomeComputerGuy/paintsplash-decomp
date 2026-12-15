#include "paintsplash.h"

static u32 waitEventWithTimeout_0274F41C(u32 queue, u32 event)
{
    PAINTSPLASH_FUNC(0x0274F41C, u32, queue, event);
    u32 result = gabi::call<u32>(0xC00047C8, queue, event, 0u, 0u);
    return result != 0u ? 1u : 0u;
}

VERIFY(0x0274F41C, waitEventWithTimeout_0274F41C);
