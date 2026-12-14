#include "paintsplash.h"

static u32 testValueMinus32Below8_02642B8C(u32 value)
{
    PAINTSPLASH_FUNC(0x02642B8C, u32, value);
    u32 offset = value - 0x20u;
    return offset < 8u ? 1u : 0u;
}

VERIFY(0x02642B8C, testValueMinus32Below8_02642B8C);
