#include "paintsplash.h"

static u32 call0273AB64AndReturnZero_0273AC18(u32 value)
{
    PAINTSPLASH_FUNC(0x0273AC18, u32, value);
    gabi::call<void>(0x0273AB64, value);
    return 0;
}

VERIFY(0x0273AC18, call0273AB64AndReturnZero_0273AC18);
