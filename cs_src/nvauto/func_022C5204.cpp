#include "paintsplash.h"

static s32 func_022C5204(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C5204, s32, arg0);
    return (gabi::load<s32>(gabi::call<s32>(0x02261E6C, arg0) + 8) ^ 6) == 0;
}

VERIFY(0x022C5204, func_022C5204);
