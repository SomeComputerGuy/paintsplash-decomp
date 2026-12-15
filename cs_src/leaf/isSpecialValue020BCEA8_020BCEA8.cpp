#include "paintsplash.h"

static u32 isSpecialValue020BCEA8(u32 unused, u32 value)
{
    PAINTSPLASH_FUNC(0x020BCEA8, u32, unused, value);
    (void)unused;
    if (value < 6u) {
        goto zero;
    }
    if (value <= 0xBu) {
        goto one;
    }
    if (value == 0xDu) {
        goto one;
    }
    if (value < 0x51u) {
        goto zero;
    }
    if (value <= 0x52u) {
        goto one;
    }
    if (value != 0x63u) {
        goto zero;
    }
one:
    return 1u;
zero:
    return 0u;
}

VERIFY(0x020BCEA8, isSpecialValue020BCEA8);
