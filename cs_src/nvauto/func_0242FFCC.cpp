#include "paintsplash.h"

static s32 func_0242FFCC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0242FFCC, s32, arg0);
    return gabi::call<s32>(0x02181898, arg0 + 0x440, 0) ^ 1;
}

VERIFY(0x0242FFCC, func_0242FFCC);
