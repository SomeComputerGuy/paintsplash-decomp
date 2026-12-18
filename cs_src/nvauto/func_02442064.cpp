#include "paintsplash.h"

struct Frame_02442064 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_02442064(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02442064, void, arg0, arg1);
    gabi::Local<Frame_02442064> frame;
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    u32 temp_r3_2;

    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x34, 0x10048554);
        if ((gabi::load<s32>(arg0 + 0x58) | gabi::load<s32>(arg0 + 0x5C)) != 0 && gabi::call<s32>(0x02414A40, arg0 + 0x58) != 0) {
            gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x5C)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x58));
            gabi::call<void>(0x021172C8, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8));
            gabi::store<s32>(arg0 + 0x58, 0); gabi::store<s32>(arg0 + 0x5C, 0);
        }
        gabi::call<void>(0x022DEB58, gabi::load<s32>(0x100B5F04u));
        gabi::call<void>(0x025E4DA8, gabi::load<s32>(0x100B5F7Cu));
        temp_r3 = gabi::load<s32>(arg0 + 0x50);
        if (temp_r3 != 0) {
            gabi::call<void>(0x02377884, temp_r3);
            gabi::store<s32>(arg0 + 0x50, 0);
        }
        temp_r3_2 = gabi::load<u32>(arg0 + 0x54);
        if (temp_r3_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x2B4) + 0x34), temp_r3_2);
            gabi::store<u32>(arg0 + 0x54, 0u);
        }
        temp_r3_3 = gabi::load<s32>(arg0 + 0x40);
        if (temp_r3_3 != 0) {
            gabi::call<void>(0x02379830, temp_r3_3);
            gabi::store<s32>(arg0 + 0x40, 0);
        }
        temp_r3_4 = gabi::load<s32>(arg0 + 0x44);
        if (temp_r3_4 != 0) {
            gabi::call<void>(0x02374F8C, temp_r3_4);
            gabi::store<s32>(arg0 + 0x44, 0);
        }
        temp_r3_5 = gabi::load<s32>(arg0 + 0x48);
        if (temp_r3_5 != 0) {
            gabi::call<void>(0x02379830, temp_r3_5);
            gabi::store<s32>(arg0 + 0x48, 0);
        }
        temp_r3_6 = gabi::load<s32>(arg0 + 0x4C);
        if (temp_r3_6 != 0) {
            gabi::call<void>(0x02374F8C, temp_r3_6);
            gabi::store<s32>(arg0 + 0x4C, 0);
        }
        gabi::call<void>(0x025E05A0, arg0, 0);
        if (arg1 & 1) {
            gabi::call<void>(0x02414164, arg0);
        }
    }
}

VERIFY(0x02442064, func_02442064);
