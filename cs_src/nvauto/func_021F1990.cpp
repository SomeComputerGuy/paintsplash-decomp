#include "paintsplash.h"

struct Frame_021F1990 {
    u8 sp8[0x8];
};

static s32 func_021F1990(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021F1990, s32, arg0, arg1);
    gabi::Local<Frame_021F1990> frame;
    s32 temp_r0;
    s32 temp_r31_2;
    s32 temp_r3;
    u32 temp_r31;
    s32 callRet0;
    s32 callRet1;

    temp_r31_2 = arg1 * 8;
    temp_r0 = gabi::load<s32>(arg0 + temp_r31_2);
    temp_r3 = temp_r0 >> 0x10;
    if (temp_r3 == 0xFF) {
        callRet0 = gabi::call<s32>(0x021FEF98, gabi::load<s32>(0x100B40F8u) + 0x74, (s32)(u16)temp_r0);
        return gabi::call<s32>(0x021F0E18, gabi::load<s32>(gabi::load<u32>(callRet0)));
    }
    if ((u32)temp_r3 != gabi::load<u32>(0x100B4104u) && (u32)temp_r3 != gabi::load<u32>(0x100B4108u)) {
        return 0;
    }
    callRet1 = gabi::call<s32>(0x022077AC, temp_r3);
    temp_r31 = (u32)(gabi::load<s32>(callRet1 + 4) + (gabi::load<s32>(arg0 + temp_r31_2) << 7 & 0x7FFF80));
    gabi::call<void>(0x0274DF3C, (s32)gabi::ea(frame.get()->sp8), 1);
    gabi::store<u32>(gabi::ea(frame.get()->sp8), temp_r31);
    return gabi::load<s32>(temp_r31 + 8);
}

VERIFY(0x021F1990, func_021F1990);
