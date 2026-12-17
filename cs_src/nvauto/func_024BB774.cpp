#include "paintsplash.h"

static void func_024BB774(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x024BB774, void, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r3;

    if ((gabi::load<s32>(arg0) | gabi::load<s32>(arg0 + 4)) != 0 && gabi::call<s32>(0x02414A40, arg0) != 0) {
        temp_r3 = gabi::call<s32>(0x02134D2C, gabi::call<s32>(0x02414A40, arg0));
        gabi::call<s32>(0x0215BFC0, temp_r3, arg1);
        gabi::call<s32>(0x0215C060, temp_r3, arg1, arg2, arg3, arg4);
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    }
}

VERIFY(0x024BB774, func_024BB774);
