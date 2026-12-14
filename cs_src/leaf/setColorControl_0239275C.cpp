#include "paintsplash.h"

static void setColorControl_0239275C(u32 channel, u32 value)
{
    PAINTSPLASH_FUNC(0x0239275C, void, channel, value);
    if (channel != 0) {
        gabi::call<void>(0xC0004FE8, 0xCCu, 0u, 0u, 0u);
        return;
    }
    gabi::call<void>(0xC0004FE8, 0xCCu, value == 0 ? 0u : 0xFFu, 0u, 1u);
}

VERIFY(0x0239275C, setColorControl_0239275C);
