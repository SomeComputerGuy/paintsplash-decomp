#include "paintsplash.h"

struct Frame_02305524 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_02305524(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02305524, void, arg0);
    gabi::Local<Frame_02305524> frame;
    f32 temp_f0;
    s32 callRet0;

    if (gabi::load<s32>(arg0) != 0) {
        callRet0 = gabi::call<s32>(0x02379F54, gabi::load<s32>(gabi::load<u32>(0x100B5F20u) + 0xC));
        if ((s32)gabi::load<u8>(gabi::load<u32>(callRet0 + 0x160) + 0x28) != 0) {
            gabi::call<void>(0x022F1668, gabi::load<s32>(arg0), gabi::load<f32>(0x10035B24u), gabi::load<f32>(0x10035B28u));
        }
        gabi::call<void>(0x022FE61C, (s32)gabi::load<u32>(0x100B5F20u), (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->spC));
        temp_f0 = gabi::load<f32>(0x10035B2Cu);
        gabi::call<void>(0x022F155C, gabi::load<s32>(arg0), gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp8)), temp_f0), gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->spC)), temp_f0));
    }
}

VERIFY(0x02305524, func_02305524);
