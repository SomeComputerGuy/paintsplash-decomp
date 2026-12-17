#include "paintsplash.h"

static void func_0254B3FC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0254B3FC, void, arg0, arg1);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x0254B178, arg0, arg0, arg1);
    if (temp_r3 == -1) {
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
        return;
    }
    gabi::call<s32>(0x02223360, gabi::load<s32>(0x100B5F58u), temp_r3);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0254B3FC, func_0254B3FC);
