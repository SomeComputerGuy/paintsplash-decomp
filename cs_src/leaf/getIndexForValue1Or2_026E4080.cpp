#include "paintsplash.h"

static u32 getIndexForValue1Or2_026E4080(u32 value)
{
    PAINTSPLASH_FUNC(0x026E4080, u32, value);
    u32 result = 2u;
    if (value == 1u) result = 0;
    else if (value == 2u) result = 1;
    return result;
}

VERIFY(0x026E4080, getIndexForValue1Or2_026E4080);
