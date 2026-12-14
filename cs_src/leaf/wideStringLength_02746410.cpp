#include "paintsplash.h"

static u32 wideStringLength_02746410(u16* text)
{
    PAINTSPLASH_FUNC(0x02746410, u32, text);
    u32 start = gabi::ea(text); u32 current = start - 2u;
    u16 value;
    do {
        current += 2u; value = gabi::load<u16>(current);
    } while (value != 0);
    return (u32)(((s32)(current - start)) >> 1);
}

VERIFY(0x02746410, wideStringLength_02746410);
