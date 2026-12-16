#include "paintsplash.h"

static void func_024673BC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024673BC, void, arg0, arg1, arg2);
    gabi::call<s32>(0x02234EB8, gabi::load<s32>(0x100B5F64u), arg0, gabi::call<s32>(0x0211E564, arg1), arg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024673BC, func_024673BC);
