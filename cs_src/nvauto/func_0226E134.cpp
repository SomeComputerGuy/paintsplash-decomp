#include "paintsplash.h"

static void func_0226E134(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226E134, void, arg0);
    gabi::call<s32>(0x0226F40C, arg0 + 4, gabi::call<s32>(0x021EEDAC, 0x1002AA64));
    gabi::call<s32>(0x0226F4AC, arg0 + 4, 0, 0, 0);
}

VERIFY(0x0226E134, func_0226E134);
