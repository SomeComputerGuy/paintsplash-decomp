#include "paintsplash.h"

static void func_022A55E8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A55E8, void, arg0, arg1);
    s32 var_r29;

    if ((s32)gabi::load<u8>(0x100B4C84u) == 0) {
        var_r29 = gabi::call<s32>(0x022A52E0, arg1) != 0;
        if (gabi::call<s32>(0x0232133C, arg1) != 0) {
            var_r29 = 0;
        }
        gabi::call<s32>(0x022A53E8, arg0, arg1, var_r29, gabi::load<f32>(gabi::load<u32>(0x100B5F30u) + 0x88));
    }
}

VERIFY(0x022A55E8, func_022A55E8);
