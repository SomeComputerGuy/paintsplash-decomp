#include "paintsplash.h"

struct Frame_020FECD8 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_020FECD8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020FECD8, void, arg0);
    gabi::Local<Frame_020FECD8> frame;
    u32 temp_ret;
    f32 temp_f13;
    u32 temp_r30;
    f64 temp_retF1;

    temp_r30 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x1C), arg0);
    temp_ret = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x6C), arg0, 0); temp_retF1 = gabi::cpu->f[1].ps0;
    temp_f13 = gabi::load<f32>(temp_ret);
    gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::fmuls_ppc(temp_f13, gabi::load<f32>(temp_r30))); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::fmuls_ppc(temp_f13, gabi::load<f32>(temp_r30 + 4)));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0xC4), arg0, gabi::ea(frame.get()->sp8), temp_retF1);
}

VERIFY(0x020FECD8, func_020FECD8);
