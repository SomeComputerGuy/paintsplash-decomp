#include "paintsplash.h"

static u32 channelReference026F9358(u32 self, u32 index)
{
    PAINTSPLASH_FUNC(0x026F9358, u32, self, index);
    if (index >= gabi::load<u32>(self) || gabi::load<u16>(self + (index << 3) + 4u) != 16642u) return 0;
    return self + gabi::load<u32>(self + (index << 3) + 8u);
}

VERIFY(0x026F9358, channelReference026F9358);
