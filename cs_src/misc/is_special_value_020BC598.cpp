#include "paintsplash.h"

static bool isSpecialValue_020BC598(void* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020BC598, bool, self, value);
    (void)self;
    return value == 14u || value == 15u || value == 20u || value == 33u || value == 34u || value == 48u || value == 84u;
}

VERIFY(0x020BC598, isSpecialValue_020BC598);
