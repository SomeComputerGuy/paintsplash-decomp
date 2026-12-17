#include "paintsplash.h"

static void func_0257E40C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0257E40C, void, arg0, arg1);
    s32 temp_r30;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    gabi::call<s32>(0x022680B4, temp_r3, 0x1007FC64);
    temp_r30 = gabi::call<s32>(0x0211E564, arg0);
    gabi::call<s32>(0x02267E60, temp_r3, temp_r30, gabi::call<s32>(0x0211E564, arg1), 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0257E40C, func_0257E40C);
