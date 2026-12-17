#include "paintsplash.h"

static void func_024BBA18(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024BBA18, void, arg0, arg1, arg2);
    s32 temp_r31;

    if ((gabi::load<s32>(arg0) | gabi::load<s32>(arg0 + 4)) != 0 && gabi::call<s32>(0x02414A40, arg0) != 0) {
        temp_r31 = gabi::call<s32>(0x02134D2C, gabi::call<s32>(0x02414A40, arg0));
        if (arg2 != 0) {
            gabi::call<s32>(0x0215C130, temp_r31, gabi::call<s32>(0x0211E564, arg1));
            gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
            return;
        }
        gabi::call<s32>(0x0215C1C0, temp_r31, gabi::call<s32>(0x0211E564, arg1));
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    }
}

VERIFY(0x024BBA18, func_024BBA18);
