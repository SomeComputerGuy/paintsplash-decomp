#include "paintsplash.h"

static u32 bitMaskForValue_02258828(u32 value)
{
    PAINTSPLASH_FUNC(0x02258828, u32, value);
    return (value & 0x20u) ? 0u : (1u << (value & 31u));
}

VERIFY(0x02258828, bitMaskForValue_02258828);
