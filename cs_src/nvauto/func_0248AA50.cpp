#include "paintsplash.h"

static void func_0248AA50(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0248AA50, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x0212F0C8, gabi::load<s32>(0x100B5F40u), arg0);
}

VERIFY(0x0248AA50, func_0248AA50);
