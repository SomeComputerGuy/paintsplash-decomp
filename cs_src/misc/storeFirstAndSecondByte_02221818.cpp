#include "paintsplash.h"

static void storeFirstAndSecondByte_02221818(u32 base, u32 offset, u32 value)
{
    PAINTSPLASH_FUNC(0x02221818, void, base, offset, value);
    *gabi::at<be<u8>>(base + offset) = static_cast<u8>((value >> 8) & 0xFFu); *gabi::at<be<u8>>(base + offset + 1) = static_cast<u8>(value & 0xFFu);
}

VERIFY(0x02221818, storeFirstAndSecondByte_02221818);
