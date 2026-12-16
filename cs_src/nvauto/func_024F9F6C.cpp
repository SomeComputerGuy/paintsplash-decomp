#include "paintsplash.h"

static void func_024F9F6C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024F9F6C, void, arg0, arg1, arg2);
    gabi::call<s32>(0x02144A10, gabi::call<s32>(0x021B5718, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0))), arg1, arg2, 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024F9F6C, func_024F9F6C);
