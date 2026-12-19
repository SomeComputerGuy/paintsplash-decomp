#include "paintsplash.h"

static void func_02304E94(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02304E94, void, arg0);
    gabi::NativeFrame<0x18u> frame;
    f32 temp_f0;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02379F54, gabi::load<s32>(gabi::load<u32>(0x100B5F20u) + 0xC));
    if ((s32)gabi::load<u8>(gabi::load<u32>(callRet0 + 0x160) + 0x28) != 0) {
        gabi::call<void>(0x022F1668, arg0, gabi::load<f32>(0x10035AC0u), gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(0x100B5F20u) + 0x8944) + 0x8C));
    }
    gabi::call<void>(0x022FE61C, (s32)gabi::load<u32>(0x100B5F20u), (s32)(frame + 0x8), (s32)(frame + 0xC));
    temp_f0 = gabi::load<f32>(0x10035ACCu);
    gabi::call<void>(0x022F155C, arg0, gabi::fmuls_ppc(gabi::load<f32>((frame + 0x8)), temp_f0), gabi::fmuls_ppc(gabi::load<f32>((frame + 0xC)), temp_f0));
}

VERIFY(0x02304E94, func_02304E94);
