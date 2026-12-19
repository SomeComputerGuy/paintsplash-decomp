#include "paintsplash.h"

static void func_0230DE78(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230DE78, void, arg0);
    gabi::NativeFrame<0x28u> frame;
    s32 temp_r3_2;
    s32 temp_r3_4;
    u32 temp_r3;
    u32 temp_r3_3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;

    callRet0 = gabi::call<s32>(0x02306AC4, arg0);
    if ((s32)gabi::load<u8>(callRet0 + 0x94) != 0 && gabi::call<s32>(0x02306A94, arg0) != 0 && (s32)gabi::load<u8>(gabi::call<s32>(0x02306A94, arg0) + 0x160) != 0) {
        temp_r3 = gabi::load<u32>(0x100B5EDCu);
        callRet1 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x14), temp_r3);
        if (callRet1 & 0x800) {
            callRet2 = gabi::call<s32>(0x02306A78, arg0);
            gabi::call<void>(0x0230201C, callRet2);
            callRet3 = gabi::call<s32>(0x02306A78, arg0);
            gabi::call<void>(0x022FF764, callRet3, 1);
            gabi::store<s32>(arg0 + 0xC, 6);
            return;
        }
    }
    temp_r3_2 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    if (temp_r3_2 != 0) {
        temp_r3_3 = (u32)gabi::call<s32>(0x022613F0, temp_r3_2);
        gabi::store<f32>((frame + 0x14), gabi::load<f32>(temp_r3_3)); gabi::store<f32>((frame + 0x18), gabi::load<f32>(temp_r3_3 + 4)); gabi::store<f32>((frame + 0x1C), gabi::load<f32>(temp_r3_3 + 8));
        gabi::call<void>(0x02305D38, gabi::load<s32>(arg0 + 0x10), (s32)(frame + 0x14), (s32)(frame + 0x14));
        gabi::store<f32>((frame + 0x8), gabi::load<f32>((frame + 0x14)));
        gabi::store<f32>((frame + 0xC), gabi::load<f32>((frame + 0x18)));
        gabi::store<f32>((frame + 0x10), gabi::load<f32>((frame + 0x1C)));
        gabi::call<void>(0x0225CD1C, temp_r3_2, (s32)(frame + 0x8));
        callRet4 = gabi::call<s32>(0x02306A78, arg0);
        if (gabi::load<s32>(callRet4 + 0x8918) == 3) {
            temp_r3_4 = gabi::load<s32>(arg0 + 0x20);
            if (temp_r3_4 != 0) {
                gabi::call<void>(0x0225D560, temp_r3_4);
            }
            callRet5 = gabi::call<s32>(0x02306A78, arg0);
            gabi::call<void>(0x022FF764, callRet5, 1);
            gabi::store<s32>(arg0 + 0xC, 6);
        }
    } else {
        gabi::store<s32>(arg0 + 0xC, 9);
    }
}

VERIFY(0x0230DE78, func_0230DE78);
