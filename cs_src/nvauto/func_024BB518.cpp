#include "paintsplash.h"

static s32 func_024BB518(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024BB518, s32, arg0, arg1);
    s32 temp_r31;
    s32 temp_r31_2;

    if ((gabi::load<s32>(arg0) | gabi::load<s32>(arg0 + 4)) == 0 || gabi::call<s32>(0x02414A40, arg0) == 0) {
        return -1;
    }
    temp_r31_2 = gabi::call<s32>(0x02134D2C, gabi::call<s32>(0x02414A40, arg0));
    temp_r31 = gabi::call<s32>(0x0215BDF8, temp_r31_2, gabi::call<s32>(0x0211E564, arg1));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return temp_r31;
}

VERIFY(0x024BB518, func_024BB518);
