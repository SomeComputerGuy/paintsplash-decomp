#include "paintsplash.h"

static u32 decodeAdpcm_026E9E84(u32 value, u32 mode)
{
    PAINTSPLASH_FUNC(0x026E9E84, u32, value, mode);
    if (mode == 0)
        return value;
    if (mode == 1)
        return value << 1;
    if (mode == 2) {
        u32 converted = gabi::call<u32>(0x026E9E54, value);
        return converted >> 1;
    }
    return 0;
}

VERIFY(0x026E9E84, decodeAdpcm_026E9E84);
