#include "paintsplash.h"

static void func_024BA7E8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024BA7E8, void, arg0, arg1);
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    if ((gabi::load<s32>(arg0) | gabi::load<s32>(arg0 + 4)) != 0 && gabi::call<s32>(0x02414A40, arg0) != 0) {
        callRet0 = gabi::call<s32>(0x02414A40, arg0);
        temp_r3 = (u32)gabi::call<s32>(0x02134D2C, callRet0);
        gabi::store<f32>(temp_r3 + 0x50, gabi::load<f32>(arg1 + 8));
        gabi::store<f32>(temp_r3 + 0x4C, gabi::load<f32>(arg1 + 4));
        gabi::store<f32>(temp_r3 + 0x12C, gabi::load<f32>(0x1005A0B4u));
        gabi::store<f32>(temp_r3 + 0x48, gabi::load<f32>(arg1));
        callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet1 + 0x14, 1);
    }
}

VERIFY(0x024BA7E8, func_024BA7E8);
