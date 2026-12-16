#include "paintsplash.h"

static void func_02544E0C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02544E0C, void, arg0);
    gabi::call<s32>(0x023E0BEC, gabi::load<s32>(0x100B5EE8u), gabi::call<s32>(0x0211E564, arg0), 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02544E0C, func_02544E0C);
