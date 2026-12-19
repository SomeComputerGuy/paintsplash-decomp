#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02317774 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
};

static void func_02317774(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02317774, void, arg0, arg1);
    gabi::Local<Frame_02317774> frame;
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f7;

    temp_f7 = gabi::load<f32>(arg1 + 4); temp_f13 = g_10036EE0.get(); temp_f0 = gabi::load<f32>(arg1 + 8); temp_f12 = gabi::load<f32>(arg1);
    gabi::store<f32>(gabi::ea(frame.get()->sp1C), temp_f0); gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f12); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::fadds_ppc(temp_f7, temp_f13)); gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::fsubs_ppc(temp_f7, temp_f13)); gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f0); gabi::store<f32>(gabi::ea(frame.get()->sp14), temp_f12);
    gabi::call<void>(0x02314DB8, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp14));
}

VERIFY(0x02317774, func_02317774);
