#include "paintsplash.h"

static void func_0212C26C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0212C26C, void, arg0, arg1, arg2, arg3);
    gabi::call<s32>(0x021612D0, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, arg0 + 0x138)), arg1, arg3, 1, 0);
    gabi::call<s32>(0x0212C238, arg0, arg2, arg3, 0);
}

VERIFY(0x0212C26C, func_0212C26C);
