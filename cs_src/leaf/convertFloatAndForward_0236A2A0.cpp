#include "paintsplash.h"
#include "g_globals.h"

static u32 convertFloatAndForward_0236A2A0(u32 self, u32 mode, f32 value)
{
    PAINTSPLASH_FUNC(0x0236A2A0, u32, self, mode, value);
    f32 limit = mode == 0u ? g_1003A0E4.get() : g_1003A0C4.get();
    return gabi::call<u32>(0x0236A254u, self + 0xA4u, (u32)gabi::ftoi(value), limit);
}

VERIFY(0x0236A2A0, convertFloatAndForward_0236A2A0);
