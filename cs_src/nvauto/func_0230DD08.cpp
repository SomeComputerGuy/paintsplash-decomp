#include "paintsplash.h"

static void func_0230DD08(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230DD08, void, arg0);
    gabi::NativeFrame<0x28u> frame;
    s32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;

    temp_r3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    if (temp_r3 != 0) {
        gabi::call<void>(0x0232AA54, temp_r3);
        gabi::call<void>(0x02328F78, temp_r3);
        temp_r3_2 = (u32)gabi::call<s32>(0x022613F0, temp_r3);
        gabi::store<f32>((frame + 0x14), gabi::load<f32>(temp_r3_2)); gabi::store<f32>((frame + 0x18), gabi::load<f32>(temp_r3_2 + 4)); gabi::store<f32>((frame + 0x1C), gabi::load<f32>(temp_r3_2 + 8));
        gabi::call<void>(0x02305D38, gabi::load<s32>(arg0 + 0x10), (s32)(frame + 0x14), (s32)(frame + 0x14));
        gabi::store<f32>((frame + 0xC), gabi::load<f32>((frame + 0x18)));
        gabi::store<f32>((frame + 0x10), gabi::load<f32>((frame + 0x1C)));
        gabi::store<f32>((frame + 0x8), gabi::load<f32>((frame + 0x14)));
        gabi::call<void>(0x0225CD1C, temp_r3, (s32)(frame + 0x8));
        callRet0 = gabi::call<s32>(0x0231D494, temp_r3);
        if (callRet0 == 0) {
            gabi::call<void>(0x0231F6EC, temp_r3, 1, 0);
            gabi::call<void>(0x02306A78, arg0);
            gabi::call<void>(0x022FC68C);
            goto block_3;
        }
    } else {
block_3:
        gabi::store<s32>(arg0 + 0xC, 3);
    }
}

VERIFY(0x0230DD08, func_0230DD08);
