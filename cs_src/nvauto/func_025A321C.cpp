#include "paintsplash.h"

struct Frame_025A321C {
    u8 sp8[0x24];
};

static void func_025A321C()
{
    PAINTSPLASH_FUNC(0x025A321C, void);
    gabi::Local<Frame_025A321C> frame;
    s32 var_r30;
    u32 temp_r8;
    u32 temp_r9;
    u32 var_r31;
    u32 var_r3;
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x022076F0, (s32)(gabi::load<u32>(0x100B5F54u) + 0x10));
    temp_r8 = gabi::load<u32>(temp_r3 + 0x70); var_r31 = gabi::load<u32>(0x100B5F54u); temp_r9 = gabi::load<u32>(temp_r3 + 8);
    var_r3 = var_r31 + 0x10;
    if ((s32)gabi::load<u8>(temp_r8) != 0) {
        var_r3 = temp_r8;
    }
    if ((s32)gabi::load<u8>(temp_r9) != 0) {
        var_r31 = temp_r9;
    }
    var_r30 = gabi::call<s32>(0x02216228, (s32)var_r3);
    if ((var_r30 == 0 || gabi::load<s32>(var_r30 + 0x20) == 0) && (((var_r30 = gabi::call<s32>(0x02216228, (s32)var_r31)), var_r30 == 0 != 0) || gabi::load<s32>(var_r30 + 0x20) == 0) && ((gabi::call<void>(0x025A1AF0, (s32)gabi::ea(frame.get()->sp8), (s32)var_r31), gabi::call<void>(0x0211E564, (s32)gabi::ea(frame.get()->sp8)), (var_r30 = gabi::call<s32>(0x02216228, (s32)gabi::cpu->r[3])), gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0), var_r30 == 0 != 0) || gabi::load<s32>(var_r30 + 0x20) == 0)) {
        gabi::call<void>(0x025B9BF8, gabi::load<s32>(gabi::load<u32>(0x100B5F2Cu) + 0x380));
        return;
    }
    gabi::call<void>(0x025BA458, gabi::load<s32>(gabi::load<u32>(0x100B5F2Cu) + 0x380), var_r30);
}

VERIFY(0x025A321C, func_025A321C);
