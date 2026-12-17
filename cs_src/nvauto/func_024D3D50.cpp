#include "paintsplash.h"

static void func_024D3D50(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x024D3D50, void, arg0, arg1, arg2, arg3);
    s32 temp_r28;
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    temp_r28 = gabi::call<s32>(0x0211E564, arg1);
    gabi::call<s32>(0x021AFBEC, temp_r31, temp_r28, gabi::call<s32>(0x0211E564, arg2), arg3);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024D3D50, func_024D3D50);
