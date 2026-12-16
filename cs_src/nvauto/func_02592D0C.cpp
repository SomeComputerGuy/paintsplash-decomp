#include "paintsplash.h"

static void func_02592D0C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02592D0C, void, arg0, arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x0265B9FC, gabi::call<s32>(0x0265E8E0), arg0, arg1);
}

VERIFY(0x02592D0C, func_02592D0C);
