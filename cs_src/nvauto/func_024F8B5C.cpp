#include "paintsplash.h"

static void func_024F8B5C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024F8B5C, void, arg0);
    gabi::call<s32>(0x0214528C, gabi::call<s32>(0x021B5718, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0))));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024F8B5C, func_024F8B5C);
