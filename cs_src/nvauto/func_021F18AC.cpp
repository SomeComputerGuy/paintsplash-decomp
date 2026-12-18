#include "paintsplash.h"

struct Frame_021F18AC {
    u8 sp8[0x8];
};

static s32 func_021F18AC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021F18AC, s32, arg0, arg1);
    gabi::Local<Frame_021F18AC> frame;
    s32 temp_r0;
    s32 temp_r30;
    s32 temp_r3;
    u32 temp_r31;
    s32 callRet0;
    s32 callRet1;

    temp_r30 = arg1 * 8;
    temp_r0 = gabi::load<s32>(arg0 + temp_r30);
    temp_r3 = temp_r0 >> 0x10;
    if (temp_r3 == 0xFF) {
        callRet0 = gabi::call<s32>(0x021FEF98, gabi::load<s32>(0x100B40F8u) + 0x74, (s32)(u16)temp_r0);
        return gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(callRet0))) + 0x10);
    }
    if ((u32)temp_r3 != gabi::load<u32>(0x100B4104u) && (u32)temp_r3 != gabi::load<u32>(0x100B4108u)) {
        return 0;
    }
    callRet1 = gabi::call<s32>(0x022077AC, temp_r3);
    temp_r31 = (u32)(gabi::load<s32>(callRet1 + 4) + (gabi::load<s32>(arg0 + temp_r30) << 7 & 0x7FFF80));
    gabi::call<void>(0x0274DF3C, (s32)gabi::ea(frame.get()->sp8), 1);
    gabi::store<u32>(gabi::ea(frame.get()->sp8), temp_r31);
    return gabi::load<s32>(temp_r31 + 4);
}

VERIFY(0x021F18AC, func_021F18AC);
