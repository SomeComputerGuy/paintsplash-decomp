#include "paintsplash.h"

static s32 func_022EAD80(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022EAD80, s32, arg0);
    return (gabi::load<s32>(gabi::call<s32>(0x02260964, arg0) + 0x20) ^ 7) == 0;
}

VERIFY(0x022EAD80, func_022EAD80);
