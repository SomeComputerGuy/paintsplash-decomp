#include "paintsplash.h"

struct Frame_025CCB04 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_025CCB04(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025CCB04, void, arg0, arg1);
    gabi::Local<Frame_025CCB04> frame;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    u32 temp_r3_3;

    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0xC, 0x10088290); gabi::store<s32>(arg0 + 0x18, 0x100883C8);
        gabi::call<void>(0x025CC81C, arg0);
        if ((s32)gabi::load<u8>(arg0 + 0x72) != 0) {
            temp_r3 = gabi::load<s32>(arg0 + 0xD0);
            if (temp_r3 != 0) {
                gabi::call<void>(0x0241406C, temp_r3);
                gabi::store<s32>(arg0 + 0xD0, 0);
            }
        }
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
        temp_r3_2 = gabi::load<s32>(arg0 + 0xCC);
        if (temp_r3_2 != 0) {
            gabi::call<void>(0x0241406C, temp_r3_2);
            gabi::store<s32>(arg0 + 0xCC, 0);
        }
        temp_r3_3 = gabi::load<u32>(arg0 + 0xC4);
        if (temp_r3_3 != 0u) {
            temp_r0 = gabi::load<s32>(temp_r3_3 + 0x9C);
            if (temp_r0 != 0) {
                gabi::call<void>(0x0241413C, temp_r0);
                gabi::store<s32>(gabi::load<u32>(arg0 + 0xC4) + 0x9C, 0);
            }
            gabi::call<void>(0x0241406C, (s32)gabi::load<u32>(arg0 + 0xC4));
            gabi::store<u32>(arg0 + 0xC4, 0u);
        }
        gabi::call<void>(0x025D476C, arg0, 0);
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x025CCB04, func_025CCB04);
