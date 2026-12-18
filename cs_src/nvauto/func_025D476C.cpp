#include "paintsplash.h"

struct Frame_025D476C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_025D476C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025D476C, void, arg0, arg1);
    gabi::Local<Frame_025D476C> frame;
    s32 temp_r3;
    s32 temp_r4;
    u32 temp_r12;
    s32 callRet0;
    s32 callRet1;

    if (arg0 != 0) {
        temp_r12 = gabi::load<u32>(arg0 + 0x34);
        gabi::store<s32>(arg0 + 0xC, 0x100887E4); gabi::store<s32>(arg0 + 0x18, 0x1008891C);
        if (temp_r12 != 0u) {
            gabi::store<s8>(temp_r12 + 0x4D, (s8)1);
            gabi::store<u32>(arg0 + 0x34, 0u);
        }
        callRet0 = gabi::call<s32>(0x026D5C78);
        gabi::call<void>(0xC0004708, callRet0 + 0x928);
        if (gabi::load<u32>(arg0 + 0x30) != 0u) {
            if (gabi::load<s32>(gabi::load<u32>(arg0 + 0x14) + 0x9C) == 5 || (gabi::call<void>(0x025D4664, arg0, gabi::load<f32>(0x10088750u)), gabi::load<u32>(arg0 + 0x30) == 0u == 0)) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x30) + 0x298) + 0x2C));
            }
            gabi::call<void>(0x026F55BC, arg0 + 0x30);
        }
        callRet1 = gabi::call<s32>(0x026D5C78);
        gabi::call<void>(0xC00047B0, callRet1 + 0x928);
        if ((s32)gabi::load<u8>(arg0 + 0x71) != 0) {
            temp_r4 = gabi::load<s32>(arg0 + 0x5C);
            if (temp_r4 != 0) {
                gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0);
                gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp8), temp_r4);
                gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
                gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(gabi::ea(frame.get()->spC)));
                gabi::call<void>(0x025C5F28, gabi::load<s32>(arg0 + 4), (s32)gabi::ea(frame.get()->sp10));
                gabi::store<s32>(arg0 + 0x5C, 0);
            }
        }
        temp_r3 = gabi::load<s32>(arg0 + 0x2C);
        if (temp_r3 != 0) {
            gabi::call<void>(0x0241406C, temp_r3);
            gabi::store<s32>(arg0 + 0x2C, 0);
        }
        gabi::call<void>(0x026F55BC, arg0 + 0x30);
        gabi::call<void>(0x025CBA18, arg0 + 0x10, 0);
        gabi::call<void>(0x025CB5DC, arg0, 0);
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x025D476C, func_025D476C);
