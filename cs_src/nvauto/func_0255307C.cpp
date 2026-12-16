#include "paintsplash.h"

static void func_0255307C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0255307C, void, arg0);
    gabi::call<s32>(0x022CB934, gabi::load<s32>(0x100B5EF8u), gabi::call<s32>(0x0211E564, arg0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0255307C, func_0255307C);
