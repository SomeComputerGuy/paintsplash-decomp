#include "paintsplash.h"

static void func_0249DE90(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0249DE90, void, arg0, arg1);
    s32 temp_r30;

    temp_r30 = gabi::call<s32>(0x02135090, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021464B8, temp_r30, gabi::call<s32>(0x0211E564, arg1));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0249DE90, func_0249DE90);
