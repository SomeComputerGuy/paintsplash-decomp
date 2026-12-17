#include "paintsplash.h"

static void func_02423BFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02423BFC, void, arg0, arg1, arg2, arg3);
    f32 temp_f1;

    if (arg3 & 2) {
        gabi::call<s32>(0x0238DC20, arg2, 0x1004637C, 0, 0);
        temp_f1 = gabi::load<f32>(0x10046208u);
        gabi::call<s32>(0x025A1B34, 0x10046378, 0x10046388, 0, 0x21, temp_f1, temp_f1, gabi::load<f32>(0x10046374u));
        return;
    }
    if (arg3 & 0x10) {
        gabi::call<s32>(0x024238E8, arg0, arg1, 0);
        return;
    }
    gabi::call<s32>(0x0238DC20, arg2, 0x1004639C, 0, 0);
}

VERIFY(0x02423BFC, func_02423BFC);
