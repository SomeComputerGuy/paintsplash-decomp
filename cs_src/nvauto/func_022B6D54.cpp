#include "paintsplash.h"

struct Frame_022B6D54 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_022B6D54(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B6D54, void, arg0);
    gabi::Local<Frame_022B6D54> frame;
    s32 temp_r4;
    s32 temp_r4_10;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r4_8;
    s32 temp_r4_9;

    temp_r4 = gabi::load<s32>(arg0);
    if (temp_r4 != 0) {
        gabi::call<void>(0x0233D954, gabi::load<s32>(0x100B5EE4u), temp_r4);
        gabi::store<s32>(arg0, 0);
    }
    temp_r4_2 = gabi::load<s32>(arg0 + 4);
    if (temp_r4_2 != 0) {
        gabi::call<void>(0x0233D954, gabi::load<s32>(0x100B5EE4u), temp_r4_2);
        gabi::store<s32>(arg0 + 4, 0);
    }
    temp_r4_3 = gabi::load<s32>(arg0 + 8);
    if (temp_r4_3 != 0) {
        gabi::call<void>(0x0233D954, gabi::load<s32>(0x100B5EE4u), temp_r4_3);
        gabi::store<s32>(arg0 + 8, 0);
    }
    temp_r4_4 = gabi::load<s32>(arg0 + 0x10);
    if (temp_r4_4 != 0) {
        gabi::call<void>(0x02383704, gabi::load<s32>(0x100B5EC8u), temp_r4_4, 0);
        gabi::store<s32>(arg0 + 0x10, 0);
    }
    temp_r4_5 = gabi::load<s32>(arg0 + 0xC);
    if (temp_r4_5 != 0) {
        gabi::call<void>(0x0233D954, gabi::load<s32>(0x100B5EE4u), temp_r4_5);
        gabi::store<s32>(arg0 + 0xC, 0);
    }
    if ((gabi::load<s32>(arg0 + 0x28) | gabi::load<s32>(arg0 + 0x2C)) != 0 && gabi::call<s32>(0x02414A40, arg0 + 0x28) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x2C)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x28));
        gabi::call<void>(0x021172C8, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s32>(arg0 + 0x28, 0); gabi::store<s32>(arg0 + 0x2C, 0);
    }
    temp_r4_6 = gabi::load<s32>(arg0 + 0x14);
    if (temp_r4_6 != 0) {
        gabi::call<void>(0x0233D954, gabi::load<s32>(0x100B5EE4u), temp_r4_6);
        gabi::store<s32>(arg0 + 0x14, 0);
    }
    temp_r4_7 = gabi::load<s32>(arg0 + 0x18);
    if (temp_r4_7 != 0) {
        gabi::call<void>(0x0233D954, gabi::load<s32>(0x100B5EE4u), temp_r4_7);
        gabi::store<s32>(arg0 + 0x18, 0);
    }
    temp_r4_8 = gabi::load<s32>(arg0 + 0x1C);
    if (temp_r4_8 != 0) {
        gabi::call<void>(0x0233D954, gabi::load<s32>(0x100B5EE4u), temp_r4_8);
        gabi::store<s32>(arg0 + 0x1C, 0);
    }
    temp_r4_9 = gabi::load<s32>(arg0 + 0x20);
    if (temp_r4_9 != 0) {
        gabi::call<void>(0x0233D954, gabi::load<s32>(0x100B5EE4u), temp_r4_9);
        gabi::store<s32>(arg0 + 0x20, 0);
    }
    temp_r4_10 = gabi::load<s32>(arg0 + 0x24);
    if (temp_r4_10 != 0) {
        gabi::call<void>(0x0233D954, gabi::load<s32>(0x100B5EE4u), temp_r4_10);
        gabi::store<s32>(arg0 + 0x24, 0);
    }
}

VERIFY(0x022B6D54, func_022B6D54);
