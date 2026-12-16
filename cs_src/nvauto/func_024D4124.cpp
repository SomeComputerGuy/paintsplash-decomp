#include "paintsplash.h"

static void func_024D4124(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024D4124, void, arg0, arg1);
    s32 temp_r30;

    temp_r30 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021B2DC8, temp_r30, gabi::call<s32>(0x0211E564, arg1), 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024D4124, func_024D4124);
