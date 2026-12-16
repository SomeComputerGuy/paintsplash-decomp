#include "paintsplash.h"

static void func_0254AB94(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0254AB94, void, arg0);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x0220330C, gabi::call<s32>(0x0211E564, arg0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x02203AA8, temp_r31);
}

VERIFY(0x0254AB94, func_0254AB94);
