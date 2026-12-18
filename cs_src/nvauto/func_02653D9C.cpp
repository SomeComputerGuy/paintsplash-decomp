#include "paintsplash.h"

static s32 func_02653D9C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02653D9C, s32, arg0);
    return gabi::load<s32>(arg0 + 0xC6C);
}

VERIFY(0x02653D9C, func_02653D9C);
