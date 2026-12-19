#include "paintsplash.h"

struct Frame_020FEBB0 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_020FEBB0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020FEBB0, void, arg0);
    gabi::Local<Frame_020FEBB0> frame;
    u32 temp_r30;
    u32 temp_r3;
    u32 temp_ret;
    f64 temp_retF1;

    temp_r30 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x1C), arg0);
    temp_ret = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x6C), arg0, 0); temp_retF1 = gabi::cpu->f[1].ps0;
    temp_r3 = temp_ret;
    gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::fadds_ppc(gabi::load<f32>(temp_r30), gabi::load<f32>(temp_r3))); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::fadds_ppc(gabi::load<f32>(temp_r30 + 4), gabi::load<f32>(temp_r3 + 4)));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0xC4), arg0, gabi::ea(frame.get()->sp8), temp_retF1);
}

VERIFY(0x020FEBB0, func_020FEBB0);
