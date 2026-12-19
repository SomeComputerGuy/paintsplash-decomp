#include "paintsplash.h"

static void func_021783FC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021783FC, void, arg0);
    gabi::NativeFrame<0x30u> frame;
    s32 temp_r3;
    u32 temp_r0;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r0 = gabi::load<u32>(arg0 + 0x14);
    if (temp_r0 >= 1) {
        if (temp_r0 != 1) {
            return;
        }
        gabi::call<void>(0x0212EB84, gabi::load<s32>(arg0 + 0xC), (s32)(frame + 0x8));
        gabi::call<void>(0x02414A40, (s32)(frame + 0x8));
        gabi::call<void>(0x021348B0, (s32)gabi::cpu->r[3]);
        callRet0 = gabi::call<s32>(0x021B35B4, (s32)gabi::cpu->r[3]);
        if (callRet0 == 0) {
            gabi::store<s32>(gabi::load<s32>(arg0 + 0xC) + 0x28, 2);
            gabi::store<s8>(gabi::load<s32>(arg0 + 0xC) + 0x14, (s8)1);
            goto block_7;
        }
    } else {
        callRet1 = gabi::call<s32>(0x02216C0C, 0x1001CE6C);
        gabi::call<void>(0x025A4220, gabi::load<f32>(callRet1 + 4));
        callRet2 = gabi::call<s32>(0x02216C0C, 0x1001CE84);
        gabi::call<void>(0x025A43A4, gabi::load<f32>(callRet2 + 4));
        temp_r3 = gabi::load<s32>(arg0 + 0xC);
        if ((s32)gabi::load<u8>(temp_r3 + 0x48) == 0) {
            gabi::call<void>(0x0212EB84, temp_r3, (s32)(frame + 0x18));
            gabi::call<void>(0x02414A40, (s32)(frame + 0x18));
            gabi::call<void>(0x021348B0, (s32)gabi::cpu->r[3]);
            gabi::call<void>(0x021AFEFC, (s32)gabi::cpu->r[3], 0x1001CE9C, 0x1001CE68, 0);
            gabi::store<u32>(arg0 + 0x14, gabi::load<u32>(arg0 + 0x14) + 1);
            return;
        }
block_7:
        gabi::store<u32>(arg0 + 0x14, gabi::load<u32>(arg0 + 0x14) + 1);
    }
}

VERIFY(0x021783FC, func_021783FC);
