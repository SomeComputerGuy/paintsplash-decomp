#include "paintsplash.h"

static s32 func_02257FCC(s32 arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02257FCC, s32, arg0, arg1, arg2, farg0);
    gabi::NativeFrame<0x90u> frame;
    f32 temp_f0;
    f32 temp_f11;
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r3_3;

    if (arg0 == 0 || ((temp_r3_2 = gabi::call<s32>(0x02257B64)), temp_r3_2 == 0 != 0)) {
        return 0;
    }
    gabi::store<s16>((frame + 0x34), (s16)-2);
    temp_r3_3 = (u32)gabi::call<s32>(0x022613F0, arg0);
    gabi::store<f32>((frame + 0x10), gabi::load<f32>(temp_r3_3)); temp_f0 = gabi::load<f32>(0x1002A30Cu); gabi::store<f32>((frame + 0x14), gabi::load<f32>(temp_r3_3 + 4));
    gabi::store<f32>((frame + 0x1C), gabi::load<f32>((frame + 0x10)));
    gabi::store<f32>((frame + 0x18), gabi::load<f32>(temp_r3_3 + 8));
    temp_f11 = gabi::fsubs_ppc(gabi::load<f32>((frame + 0x14)), temp_f0);
    gabi::store<f32>((frame + 0x14), gabi::load<f32>((frame + 0x14)) + temp_f0);
    gabi::store<f32>((frame + 0x24), gabi::load<f32>((frame + 0x18)));
    gabi::store<f32>((frame + 0x20), temp_f11);
    temp_r3 = gabi::call<s32>(0x021D4D98, (s32)(frame + 0x10), (s32)(frame + 0x1C), (s32)(frame + 0x34), temp_r3_2 + 0x218, temp_r3_2 + 4, 0, arg1, 0);
    if (temp_r3 != 0) {
        gabi::call<void>(0x02262F08, arg0, gabi::fadds_ppc(gabi::load<f32>((frame + 0x58)), farg0));
        if (arg2 != 0) {
            gabi::store<f32>((frame + 0x28), gabi::load<f32>((frame + 0x48)));
            gabi::store<f32>((frame + 0x30), gabi::load<f32>((frame + 0x50)));
            gabi::store<f32>((frame + 0x2C), gabi::load<f32>((frame + 0x4C)));
            gabi::call<void>(0x02257C10, arg0, (s32)(frame + 0x28));
        }
    }
    return temp_r3;
}

VERIFY(0x02257FCC, func_02257FCC);
