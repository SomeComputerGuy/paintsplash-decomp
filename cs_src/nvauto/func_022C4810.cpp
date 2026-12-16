#include "paintsplash.h"

static void func_022C4810(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C4810, void, arg0);
    s32 var_r4;
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(arg0 + 0x9A4);
    var_r4 = 0x100311AC;
    if (gabi::load<s32>(temp_r12 + 4) == 0) {
        var_r4 = gabi::load<s32>(gabi::load<u32>(temp_r12 + 8) + 8);
    }
    gabi::call<s32>(0x022683A0, arg0, var_r4);
    gabi::call<s32>(0x0224FC7C, gabi::call<s32>(0x0226846C, arg0));
    gabi::call<s32>(0x02263498, arg0, gabi::load<f32>(0x10031118u));
}

VERIFY(0x022C4810, func_022C4810);
