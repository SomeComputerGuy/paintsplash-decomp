#include "paintsplash.h"

static void func_024C0D88(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024C0D88, void, arg0);
    f32 temp_f31;

    temp_f31 = gabi::load<f32>(0x1005B0E0u);
    gabi::call<s32>(0x025A43B4, temp_f31);
    gabi::call<s32>(0x025A4400, temp_f31);
    gabi::call<s32>(0x025A4324, gabi::call<s32>(0x0211E564, arg0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024C0D88, func_024C0D88);
