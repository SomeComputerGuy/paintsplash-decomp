#include "paintsplash.h"

static u32 call0272A4E0AndReturnZero_0272A510(u32 value)
{
    PAINTSPLASH_FUNC(0x0272A510, u32, value);
    gabi::call<void>(0x0272A4E0, value);
    return 0;
}

VERIFY(0x0272A510, call0272A4E0AndReturnZero_0272A510);
