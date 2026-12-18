#include "paintsplash.h"

struct Frame_025A2D84 {
    u8 sp8[0x20];
};

static void func_025A2D84()
{
    PAINTSPLASH_FUNC(0x025A2D84, void);
    gabi::Local<Frame_025A2D84> frame;
    s32 temp_r31;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 var_r30;
    s32 var_r4;
    u32 temp_r11;
    u32 var_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x022076F0, gabi::load<s32>(0x100B5F54u) + 0x10);
    temp_r11 = gabi::load<u32>(callRet0 + 0x70); temp_r31 = gabi::load<s32>(0x100B5F54u);
    var_r3 = (u32)(temp_r31 + 0x10);
    if ((s32)gabi::load<u8>(temp_r11) != 0) {
        var_r3 = temp_r11;
    }
    var_r30 = gabi::call<s32>(0x02216228, (s32)var_r3);
    if (var_r30 != 0 && ((var_r4 = gabi::load<s32>(var_r30 + 4)), var_r4 == 0 == 0) || ((var_r30 = gabi::call<s32>(0x02216228, temp_r31)), var_r30 == 0 == 0) && ((var_r4 = gabi::load<s32>(var_r30 + 4)), var_r4 == 0 == 0) || (gabi::call<void>(0x025A1AF0, (s32)gabi::ea(frame.get()->sp8), temp_r31), gabi::call<void>(0x0211E564, (s32)gabi::ea(frame.get()->sp8)), (var_r30 = gabi::call<s32>(0x02216228, (s32)gabi::cpu->r[3])), gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0), var_r30 == 0 == 0) && ((var_r4 = gabi::load<s32>(var_r30 + 4)), var_r4 == 0 == 0)) {
        gabi::call<void>(0x025C7A20, gabi::load<s32>(0x100B5F2Cu), var_r4);
        temp_r4 = gabi::load<s32>(var_r30 + 8);
        if (temp_r4 != 0) {
            gabi::call<void>(0x025C7A20, gabi::load<s32>(0x100B5F2Cu), temp_r4);
        }
        temp_r4_2 = gabi::load<s32>(var_r30 + 0xC);
        if (temp_r4_2 != 0) {
            gabi::call<void>(0x025C7A20, gabi::load<s32>(0x100B5F2Cu), temp_r4_2);
        }
        temp_r4_3 = gabi::load<s32>(var_r30 + 0x10);
        if (temp_r4_3 != 0) {
            gabi::call<void>(0x025C7A20, gabi::load<s32>(0x100B5F2Cu), temp_r4_3);
        }
        temp_r4_4 = gabi::load<s32>(var_r30 + 0x14);
        if (temp_r4_4 != 0) {
            gabi::call<void>(0x025C7A20, gabi::load<s32>(0x100B5F2Cu), temp_r4_4);
        }
    }
}

VERIFY(0x025A2D84, func_025A2D84);
