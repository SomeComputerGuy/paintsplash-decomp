#include "paintsplash.h"

static u32 call0231B2BCAndReturnZero_02249720(u32 unused0, u32 unused1, u32 value)
{
    PAINTSPLASH_FUNC(0x02249720, u32, unused0, unused1, value);
    gabi::call<void>(0x0231B2BC, value);
    return 0;
}

VERIFY(0x02249720, call0231B2BCAndReturnZero_02249720);
