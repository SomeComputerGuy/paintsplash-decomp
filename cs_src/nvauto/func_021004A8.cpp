#include "paintsplash.h"

struct Frame_021004A8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x8];
};

static void func_021004A8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021004A8, void, arg0);
    gabi::Local<Frame_021004A8> frame;
    u32 temp_r31;
    u32 temp_r3;
    u32 temp_ret;
    f64 temp_retF1;

    temp_r31 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x1C), arg0);
    temp_ret = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x6C), arg0, 0); temp_retF1 = gabi::cpu->f[1].ps0;
    temp_r3 = temp_ret;
    gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::fsubs_ppc(gabi::load<f32>(temp_r31), gabi::load<f32>(temp_r3))); gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::fsubs_ppc(gabi::load<f32>(temp_r31 + 4), gabi::load<f32>(temp_r3 + 4)));
    gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(gabi::ea(frame.get()->sp14)));
    gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(gabi::ea(frame.get()->sp18)));
    gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::fsubs_ppc(gabi::load<f32>(temp_r31 + 8), gabi::load<f32>(temp_r3 + 8)));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0xC4), arg0, gabi::ea(frame.get()->sp8), temp_retF1);
}

VERIFY(0x021004A8, func_021004A8);
