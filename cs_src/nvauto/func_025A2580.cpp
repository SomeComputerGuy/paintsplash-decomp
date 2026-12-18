#include "paintsplash.h"

struct Frame_025A2580 {
    u8 sp8[0x20];
};

static void func_025A2580(f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x025A2580, void, farg0, farg1, farg2);
    gabi::Local<Frame_025A2580> frame;
    s32 temp_r31;
    s32 var_r30;
    u32 temp_r12;
    u32 var_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x022076F0, gabi::load<s32>(0x100B5F54u) + 0x10);
    temp_r12 = gabi::load<u32>(callRet0 + 0x70); temp_r31 = gabi::load<s32>(0x100B5F54u);
    var_r3 = (u32)(temp_r31 + 0x10);
    if ((s32)gabi::load<u8>(temp_r12) != 0) {
        var_r3 = temp_r12;
    }
    var_r30 = gabi::call<s32>(0x02216228, (s32)var_r3);
    if ((var_r30 == 0 || gabi::load<s32>(var_r30 + 4) == 0) && (((var_r30 = gabi::call<s32>(0x02216228, temp_r31)), var_r30 == 0 != 0) || gabi::load<s32>(var_r30 + 4) == 0) && ((gabi::call<void>(0x025A1AF0, (s32)gabi::ea(frame.get()->sp8), temp_r31), gabi::call<void>(0x0211E564, (s32)gabi::ea(frame.get()->sp8)), (var_r30 = gabi::call<s32>(0x02216228, (s32)gabi::cpu->r[3])), gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0), var_r30 == 0 != 0) || gabi::load<s32>(var_r30 + 4) == 0)) {
        gabi::call<void>(0x025A2570, gabi::load<f32>(0x10087414u));
        return;
    }
    gabi::call<void>(0x025B14FC, gabi::load<s32>(gabi::load<u32>(0x100B5F2Cu) + 0x36C), var_r30, farg0, farg1, farg2);
}

VERIFY(0x025A2580, func_025A2580);
