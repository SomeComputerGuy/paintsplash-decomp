#include "paintsplash.h"

static void func_022C434C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C434C, void, arg0);
    f32 temp_f31;
    u32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;
    f32 callRet1;

    callRet0 = gabi::call<s32>(0x022C4344, arg0);
    if (callRet0 != 0) {
        temp_f31 = gabi::call<f32>(0x022C433C, arg0);
        callRet1 = gabi::call<f32>(0x02260AF4, arg0);
        if (!(callRet1 > temp_f31)) {
            gabi::call<void>(0x02262F08, arg0, temp_f31);
            temp_r3 = (u32)gabi::call<s32>(0x0225B5D8, arg0);
            gabi::store<s32>(temp_r3 + 0x24, gabi::load<s32>(temp_r3 + 0x24) | 0x10000);
            gabi::call<void>(0x0228C3B0, 1, arg0);
            return;
        }
        temp_r3_2 = (u32)gabi::call<s32>(0x0225B5D8, arg0);
        gabi::store<s32>(temp_r3_2 + 0x24, (s32)(gabi::load<s32>(temp_r3_2 + 0x24) & 0xFFFEFFFFu));
        gabi::call<void>(0x0228C3B0, 0, arg0);
    }
}

VERIFY(0x022C434C, func_022C434C);
