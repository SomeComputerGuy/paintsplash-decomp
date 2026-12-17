#include "paintsplash.h"

static void func_021DCD38(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021DCD38, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;

    if (arg0 != 0) {
        temp_r3 = gabi::load<s32>(arg0 + 0x50);
        gabi::store<s32>(arg0 + 0x138, 0x10021C04);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x0274616C, temp_r3, -1, 0xC, 0, 1);
            gabi::store<s32>(arg0 + 0x50, 0);
            gabi::store<s32>(arg0 + 0x4C, 0);
            gabi::store<s32>(arg0 + 0x48, 0);
        }
        temp_r3_2 = gabi::load<s32>(arg0 + 0x5C);
        if (temp_r3_2 != 0) {
            gabi::call<s32>(0x0274616C, temp_r3_2, -1, 0x18, 0, 1);
            gabi::store<s32>(arg0 + 0x5C, 0);
            gabi::store<s32>(arg0 + 0x58, 0);
            gabi::store<s32>(arg0 + 0x54, 0);
        }
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x021DCD38, func_021DCD38);
