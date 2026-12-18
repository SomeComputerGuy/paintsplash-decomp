#include "paintsplash.h"

struct Frame_02187F20 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_02187F20(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02187F20, void, arg0);
    gabi::Local<Frame_02187F20> frame;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 callRet0;

    temp_r3 = gabi::load<s32>(arg0 + 0x918);
    if (temp_r3 != 0) {
        gabi::call<void>(0x023763E0, temp_r3);
        gabi::store<s32>(arg0 + 0x918, 0);
    }
    temp_r3_2 = gabi::load<s32>(arg0 + 0x938);
    if (temp_r3_2 != 0) {
        gabi::call<void>(0x02377884, temp_r3_2);
        gabi::store<s32>(arg0 + 0x938, 0);
    }
    gabi::call<void>(0x0262F958, arg0 + 0x190);
    gabi::call<void>(0x0262F958, arg0 + 0x288);
    gabi::call<void>(0x0262F958, arg0 + 0x1D38);
    gabi::call<void>(0x0262F958, arg0 + 0x1E30);
    gabi::call<void>(0x0262F958, arg0 + 0x380);
    gabi::call<void>(0x0262F958, arg0 + 0x478);
    gabi::call<void>(0x0262F958, arg0 + 0x570);
    gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x1F54)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x1F50));
    gabi::call<void>(0x025A1C70, (s32)gabi::ea(frame.get()->sp8), gabi::load<f32>(0x1001DCA0u));
    temp_r4 = gabi::load<s32>(arg0 + 0x18C);
    if (temp_r4 != 0) {
        gabi::call<void>(0x0262E920, gabi::load<s32>(0x100B5F74u), temp_r4);
        gabi::store<s32>(arg0 + 0x18C, 0);
    }
    temp_r4_2 = gabi::load<s32>(arg0 + 0x188);
    if (temp_r4_2 != 0) {
        gabi::call<void>(0x0262E920, gabi::load<s32>(0x100B5F74u), temp_r4_2);
        gabi::store<s32>(arg0 + 0x188, 0);
    }
    gabi::call<void>(0x0260AE90, gabi::load<s32>(0x100B5F78u) + 8);
    callRet0 = gabi::call<s32>(0x025DDE50);
    if (callRet0 == 0) {
        gabi::call<void>(0x0242CE98, arg0 + 0x668);
        gabi::call<void>(0x0242CC64, arg0 + 0x668);
        if (gabi::load<s32>(gabi::load<u32>(arg0 + 0x14) + 0x28) == 1) {
            gabi::call<void>(0x0242CCEC, arg0 + 0x668);
            gabi::call<void>(0x0242CD60, arg0 + 0x668);
        }
    }
    gabi::call<void>(0x0242660C, arg0 + 0x668);
    gabi::call<void>(0x0241782C, gabi::load<s32>(0x100B5F6Cu));
    gabi::store<s32>(arg0 + 0xA54, 0); gabi::store<s32>(arg0 + 0xA58, 0); gabi::store<s8>(arg0 + 0xA50, (s8)0);
}

VERIFY(0x02187F20, func_02187F20);
