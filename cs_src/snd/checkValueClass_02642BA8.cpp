#include "paintsplash.h"

static u32 checkValueClass_02642BA8(u32 value)
{
    PAINTSPLASH_FUNC(0x02642BA8, u32, value);
    u32 result = 1;
    if (value < 0x14u) {
        if (value != 5u && value != 0xAu && value != 0xFu)
            result = 0;
    } else {
        if (value != 0x14u && value != 0x19u && value != 0x1Eu)
            result = 0;
    }
    return result & 0xFFu;
}

VERIFY(0x02642BA8, checkValueClass_02642BA8);
