#include "paintsplash.h"

static s32 func_0226540C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226540C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x384);
}

VERIFY(0x0226540C, func_0226540C);
