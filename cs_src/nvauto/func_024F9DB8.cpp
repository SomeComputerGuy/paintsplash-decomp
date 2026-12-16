#include "paintsplash.h"

static void func_024F9DB8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024F9DB8, void, arg0, arg1);
    gabi::call<s32>(0x021434CC, gabi::call<s32>(0x021B5718, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0))), arg1, 0, 0, 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024F9DB8, func_024F9DB8);
