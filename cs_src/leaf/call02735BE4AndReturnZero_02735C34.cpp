#include "paintsplash.h"

static u32 call02735BE4AndReturnZero_02735C34(u32 value)
{
    PAINTSPLASH_FUNC(0x02735C34, u32, value);
    gabi::call<void>(0x02735BE4, value);
    return 0;
}

VERIFY(0x02735C34, call02735BE4AndReturnZero_02735C34);
