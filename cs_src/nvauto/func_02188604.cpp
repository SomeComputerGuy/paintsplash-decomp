#include "paintsplash.h"

static s32 func_02188604(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02188604, s32, arg0);
    return gabi::load<s32>(arg0 + 0x170);
}

VERIFY(0x02188604, func_02188604);
