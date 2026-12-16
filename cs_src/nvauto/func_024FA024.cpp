#include "paintsplash.h"

static void func_024FA024(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024FA024, void, arg0, arg1, arg2);
    gabi::call<s32>(0x02144BEC, gabi::call<s32>(0x021B5718, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0))), arg1, arg2, 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024FA024, func_024FA024);
