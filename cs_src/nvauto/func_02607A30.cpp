#include "paintsplash.h"

static void func_02607A30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    PAINTSPLASH_FUNC(0x02607A30, void, arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    f32 temp_f31;
    s32 var_r28;
    s32 var_r31;

    var_r31 = gabi::load<s32>(0x10092A74u);
    if (arg5 == 0) {
        var_r28 = 1; var_r31 = gabi::load<s32>(0x10092A78u);
        if (arg6 != 0) {
            goto block_7;
        }
    } else if (arg5 == 1) {
        var_r28 = 1; var_r31 = gabi::load<s32>(0x10092A7Cu);
        if (arg6 != 0) {
            goto block_7;
        }
    } else {
        var_r28 = 1;
        if (arg6 != 0) {
block_7:
            var_r28 = 2;
        }
    }
    temp_f31 = gabi::load<f32>(0x1008D0F8u);
    gabi::call<void>(0x02633A30, arg0, 0, arg1, arg3, var_r31, var_r28, 0, arg4, temp_f31);
    gabi::call<void>(0x02633A30, arg0, 0, arg2, arg3, var_r31, var_r28, 0, arg4, temp_f31);
}

VERIFY(0x02607A30, func_02607A30);
