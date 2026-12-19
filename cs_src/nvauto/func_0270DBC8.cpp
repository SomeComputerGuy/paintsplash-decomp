#include "paintsplash.h"

struct Frame_0270DBC8 {
    u8 sp8[0x4];
};

static s32 func_0270DBC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0270DBC8, s32, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_0270DBC8> frame;
    s32 temp_r11;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r3_3;

    temp_r3_3 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x18)) + 0x48);
    temp_r30 = gabi::load<s32>(temp_r3_3 + 0x18); gabi::store<u8>(gabi::ea(frame.get()->sp8), 0u);
    temp_r31 = gabi::call<s32>(0x027201E4, (s32)temp_r3_3, temp_r30);
    if (arg1 == 0 || arg2 == 0 || arg3 == 0 || arg4 == 0) {
        return -0x98967C;
    }
    temp_r3_2 = gabi::load<s32>(arg0 + 0xC);
    if (temp_r30 == 0) {
        return gabi::call<s32>(0x02728994, temp_r3_2, arg1, arg2, arg3, arg4);
    }
    temp_r3 = gabi::call<s32>(0x027293B8, temp_r3_2, arg1, arg2, arg3, arg4, (s32)gabi::ea(frame.get()->sp8));
    if (temp_r3 == 0 && (s32)gabi::load<u8>(gabi::ea(frame.get()->sp8)) != 0) {
        temp_r0 = gabi::load<u32>(arg2 + 4);
        temp_r0_2 = temp_r0 + gabi::load<s32>(temp_r31);
        temp_r11 = gabi::load<s32>(arg2) + (temp_r0_2 < temp_r0);
        gabi::store<u32>(arg2 + 4, temp_r0_2); gabi::store<s32>(arg2, temp_r11);
    }
    return temp_r3;
}

VERIFY(0x0270DBC8, func_0270DBC8);
