#include "paintsplash.h"

static void func_02127278(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02127278, void, arg0, arg1);
    gabi::NativeFrame<0x28u> frame;
    f32 temp_f0;
    s32 temp_r3;

    if ((gabi::load<s32>(arg1 + 0x118) | gabi::load<s32>(arg1 + 0x11C)) == 0 || gabi::call<s32>(0x02414A40, arg1 + 0x118) == 0 || ((temp_r3 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg1 + 0x118))), gabi::call<s32>(0x021B25D0, temp_r3) == 0 == 0)) {
        gabi::call<void>(0x02126E3C, arg1);
        return;
    }
    if ((s32)gabi::load<u8>(arg1 + 0xFC) != 0) {
        temp_f0 = gabi::load<f32>(0x10016B70u);
        gabi::store<s8>(arg1 + 0x328, (s8)1); gabi::store<f32>(arg1 + 0x168, temp_f0);
    }
    gabi::store<f32>((frame + 0xC), gabi::load<f32>(temp_r3 + 0x94)); gabi::store<f32>((frame + 0x8), gabi::load<f32>(temp_r3 + 0x98)); gabi::store<f32>((frame + 0x10), gabi::load<f32>(temp_r3 + 0x9C));
    gabi::call<void>(0x02127004, arg0, (s32)(frame + 0xC), (s32)(frame + 0x8), (s32)(frame + 0x10), arg1);
    gabi::store<f32>(arg1 + 0x58 + 0x10, gabi::load<f32>((frame + 0x8)));
    gabi::call<void>(0x02126038, arg0, arg1);
    gabi::call<void>(0x02126210, arg0, arg1);
}

VERIFY(0x02127278, func_02127278);
