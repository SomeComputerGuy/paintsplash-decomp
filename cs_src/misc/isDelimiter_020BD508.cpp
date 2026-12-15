#include "paintsplash.h"

static u32 isDelimiter_020BD508(u32 unused, u32 ch)
{
    PAINTSPLASH_FUNC(0x020BD508, u32, unused, ch);
    (void)unused;
    if (ch < 0x21u) {
        return 0;
    }
    if (ch <= 0x23u) {
        return 1;
    }
    if (ch == 0x2Au) {
        return 1;
    }
    return ch == 0x2Cu ? 1u : 0u;
}

VERIFY(0x020BD508, isDelimiter_020BD508);
