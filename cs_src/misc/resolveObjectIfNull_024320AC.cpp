#include "paintsplash.h"

static u32 resolveObjectIfNull_024320AC(u32 argumentR3)
{
    PAINTSPLASH_FUNC(0x024320AC, u32, argumentR3);
    u32 value = argumentR3;
    if (value == 0) {
        value = gabi::call<u32>(0x02413DAC, 0xB4u);
        if (value == 0)
            return value;
    }
    gabi::call<void>(0x026A3770, value);
    gabi::call<void>(0x026A35B0, value + 0xA4u);
    return value;
}

VERIFY(0x024320AC, resolveObjectIfNull_024320AC);
