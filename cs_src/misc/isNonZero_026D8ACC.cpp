#include "paintsplash.h"

static u32 isNonZero_026D8ACC(u32 unused, u32 value)
{
    PAINTSPLASH_FUNC(0x026D8ACC, u32, unused, value);
    (void)unused;
    return value != 0u ? 1u : 0u;
}

VERIFY(0x026D8ACC, isNonZero_026D8ACC);
