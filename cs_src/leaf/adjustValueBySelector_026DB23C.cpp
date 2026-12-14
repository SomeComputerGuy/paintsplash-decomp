#include "paintsplash.h"

static u32 adjustValueBySelector_026DB23C(u32 value, u32 selector)
{
    PAINTSPLASH_FUNC(0x026DB23C, u32, value, selector);
    if (selector == 0u)
        return value;
    if (selector == 1u)
        return value + 3u;
    return 0xFFFFFFFFu;
}

VERIFY(0x026DB23C, adjustValueBySelector_026DB23C);
