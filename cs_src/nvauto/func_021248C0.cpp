#include "paintsplash.h"

static void func_021248C0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021248C0, void, arg0, arg1);
    f32 temp_f13;
    s32 temp_r0;
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0x10016B74;
    }
    gabi::call<s32>(0x02746684, arg0 + 0x1A8, var_r4);
    temp_r0 = gabi::load<s32>(arg0 + 0xF4);
    if (temp_r0 == 0 || temp_r0 == 1 || temp_r0 == 0x11) {
        temp_f13 = gabi::load<f32>(arg0 + 0x100);
        gabi::store<s8>(arg0 + 0xFC, (s8)1);
        if (temp_f13 < gabi::load<f32>(0x10016B70u)) {
            gabi::call<s32>(0x02124884, arg0, gabi::load<s32>(arg0 + 0x114), -temp_f13);
        }
    }
}

VERIFY(0x021248C0, func_021248C0);
