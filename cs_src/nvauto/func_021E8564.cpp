#include "paintsplash.h"

static void func_021E8564(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021E8564, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;

    if (arg0 != 0) {
        temp_r3 = gabi::load<s32>(arg0 + 0x28);
        gabi::store<s32>(arg0 + 0x60, 0x10021FD0);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x0274616C, temp_r3, -1, 0xC, 0, 1);
        }
        temp_r3_2 = gabi::load<s32>(arg0 + 0x2C);
        if (temp_r3_2 != 0) {
            gabi::call<s32>(0x0274616C, temp_r3_2, -1, 0xC, 0, 1);
        }
        gabi::store<s32>(arg0 + 0x2C, 0);
        gabi::store<s32>(arg0 + 0x28, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x021E8564, func_021E8564);
