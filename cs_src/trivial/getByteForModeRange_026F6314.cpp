#include "paintsplash.h"

static u32 getByteForModeRange_026F6314(u32 mode)
{
    PAINTSPLASH_FUNC(0x026F6314, u32, mode);
    if (mode < 0x6000u) return 3;
    if (mode > 0x6002u) return 3;
    return gabi::load<u8>(0x100A5F80u + mode);
}

VERIFY(0x026F6314, getByteForModeRange_026F6314);
