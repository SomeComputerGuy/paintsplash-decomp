#include "paintsplash.h"

struct Frame_0264FD78 {
    u8 sp8[0x4];
};

static void func_0264FD78(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0264FD78, void, arg0, farg0);
    gabi::Local<Frame_0264FD78> frame;
    u32 var_r9;
    f32 temp_f0;
    f32 temp_f13;
    s32 temp_r31;
    s32 var_r29;
    s32 var_r30;

    gabi::call<void>(0x0264FCD4, arg0, gabi::load<s32>(arg0 + 0x16E0));
    if (gabi::load<s32>(arg0 + 0x16E0) != -1) {
        temp_f13 = gabi::load<f32>(arg0 + 0x16E4);
        temp_f0 = gabi::fadds_ppc(temp_f13, farg0);
        gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f0); var_r9 = gabi::ea(frame.get()->sp8);
        if (temp_f0 < temp_f13) {
            var_r9 = (u32)(arg0 + 0x16E4);
        }
        gabi::store<f32>(arg0 + 0x16E4, gabi::load<f32>(var_r9));
    }
    temp_r31 = arg0 + 0x1658; var_r30 = 0; var_r29 = 0x21;
    do {
        if (gabi::load<s32>(temp_r31 + var_r30) != 0) {
            gabi::call<void>(0x0263B3CC, gabi::load<s32>(temp_r31 + var_r30), farg0);
        }
        var_r29 -= 1;
        var_r30 += 4;
    } while (var_r29 != 0);
}

VERIFY(0x0264FD78, func_0264FD78);
