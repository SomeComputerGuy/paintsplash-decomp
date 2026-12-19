#include "paintsplash.h"

static void func_0230F22C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230F22C, void, arg0);
    gabi::NativeFrame<0x38u> frame;
    f32 temp_f13;
    s32 temp_r28;
    s32 temp_r31;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    temp_r3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    if (temp_r3 != 0) {
        gabi::call<void>(0x0230F158, arg0);
        temp_r28 = gabi::call<s32>(0x02306A78, arg0);
        temp_r31 = gabi::call<s32>(0x022613F0, temp_r3);
        gabi::call<void>(0x02379F54, gabi::load<s32>(temp_r28 + 0xC));
        gabi::call<void>(0x02305BF8, (s32)gabi::cpu->r[3], (s32)(frame + 0x18), temp_r31);
        temp_f13 = gabi::load<f32>(0x10036548u);
        gabi::store<f32>((frame + 0xC), temp_f13); gabi::store<f32>((frame + 0x8), temp_f13); gabi::store<f32>((frame + 0x14), temp_f13); gabi::store<f32>((frame + 0x10), temp_f13);
        callRet0 = gabi::call<s32>(0x02306A78, arg0);
        gabi::call<void>(0x02301214, callRet0, (s32)(frame + 0x8));
        if (gabi::load<f32>((frame + 0x1C)) > gabi::fmadds(gabi::load<f32>((frame + 0xC)), gabi::load<f32>(0x1003658Cu), gabi::fmuls_ppc(gabi::load<f32>((frame + 0x14)), gabi::load<f32>(0x10036590u)))) {
            callRet1 = gabi::call<s32>(0x02306A94, arg0);
            gabi::call<void>(0x02262F5C, temp_r3, gabi::load<f32>(callRet1 + 0x1F8));
            gabi::store<s32>(arg0 + 0xC, 3);
        }
    }
}

VERIFY(0x0230F22C, func_0230F22C);
