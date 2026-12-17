#include "paintsplash.h"

struct Frame_02655B38 {
    u8 sp8[0x4];
};

static void func_02655B38(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02655B38, void, arg0, farg0);
    gabi::Local<Frame_02655B38> frame;
    u32 var_r12;
    f32 temp_f0;
    f32 temp_f13;

    gabi::call<void>(0x026555BC, arg0, gabi::load<s32>(arg0 + 0x48));
    temp_f0 = gabi::load<f32>(arg0 + 0x4C);
    temp_f13 = gabi::fadds_ppc(temp_f0, farg0);
    gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f13); var_r12 = gabi::ea(frame.get()->sp8);
    if (temp_f13 < temp_f0) {
        var_r12 = (u32)(arg0 + 0x4C);
    }
    gabi::store<f32>(arg0 + 0x4C, gabi::load<f32>(var_r12));
}

VERIFY(0x02655B38, func_02655B38);
