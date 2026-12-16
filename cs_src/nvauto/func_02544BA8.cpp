#include "paintsplash.h"

static void func_02544BA8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02544BA8, void, arg0, arg1);
    gabi::call<s32>(0x023E221C, gabi::load<s32>(0x100B5EE8u), arg0, gabi::call<s32>(0x0211E564, arg1));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02544BA8, func_02544BA8);
