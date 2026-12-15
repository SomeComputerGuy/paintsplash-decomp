#include "paintsplash.h"

static u32 isSpecialValue020B7F10(u32 unused, u32 value)
{
    PAINTSPLASH_FUNC(0x020B7F10, u32, unused, value);
    (void)unused;
    if (value == 0x41u) {
        goto one;
    }
    if (value < 0x44u) {
        goto zero;
    }
    if (value <= 0x47u) {
        goto one;
    }
    if (value < 0x4Bu) {
        goto zero;
    }
    if (value <= 0x50u) {
        goto one;
    }
    if (value != 0x5Cu) {
        goto zero;
    }
one:
    return 1u;
zero:
    return 0u;
}

VERIFY(0x020B7F10, isSpecialValue020B7F10);
