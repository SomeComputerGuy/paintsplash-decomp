#include "paintsplash.h"

static u32 formatDecimalBackward_0274704C(u32 value, u32 buffer)
{
    PAINTSPLASH_FUNC(0x0274704C, u32, value, buffer);
    u32 ea = buffer;
    while (value != 0u) {
        u32 digit = value % 10u + 0x30u;
        value /= 10u;
        ea -= 1u;
        *gabi::at<be<u8>>(ea) = (u8)digit;
    }
    return ea;
}

VERIFY(0x0274704C, formatDecimalBackward_0274704C);
