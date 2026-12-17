#include "paintsplash.h"

struct Frame_02506680 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
};

static s32 func_02506680(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02506680, s32, arg0);
    gabi::Local<Frame_02506680> frame;
    f32 temp_f0;
    s32 temp_r31;
    s32 callRet0;

    temp_f0 = gabi::load<f32>(0x10069558u);
    gabi::store<f32>(gabi::ea(frame.get()->spC), temp_f0); gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f0); gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f0);
    temp_r31 = gabi::call<s32>(0x02362354, gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4), (s32)gabi::ea(frame.get()->sp8), arg0);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
    return temp_r31;
}

VERIFY(0x02506680, func_02506680);
