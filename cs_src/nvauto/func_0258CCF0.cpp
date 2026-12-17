#include "paintsplash.h"

static void func_0258CCF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0258CCF0, void, arg0, arg1, arg2, arg3);
    s32 temp_r28;

    temp_r28 = gabi::call<s32>(0x02608E54, gabi::load<s32>(0x100B5F78u) + 0x340, 0xB, 1, gabi::load<f32>(0x10082E94u));
    gabi::call<s32>(0x0260888C, temp_r28, gabi::call<s32>(0x0211E564, arg0), arg1, arg2, arg3);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0258CCF0, func_0258CCF0);
