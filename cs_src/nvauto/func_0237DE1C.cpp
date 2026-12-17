#include "paintsplash.h"

static void func_0237DE1C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0237DE1C, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;

    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x2B4, 0x1003C040);
        temp_r3 = gabi::call<s32>(0x02414A40, arg0 + 0x298);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x025E1E1C, temp_r3);
        }
        gabi::store<s32>(arg0 + 0x298, 0);
        gabi::store<s32>(arg0 + 0x29C, 0);
        temp_r3_2 = gabi::call<s32>(0x02414A40, arg0 + 0x2A0);
        if (temp_r3_2 != 0) {
            gabi::call<s32>(0x025E1E1C, temp_r3_2);
        }
        gabi::store<s32>(arg0 + 0x2A0, 0);
        gabi::store<s32>(arg0 + 0x2A4, 0);
        if (gabi::load<s32>(arg0 + 0x2E8) != 0) {
            gabi::call<s32>(0x0237DD88, arg0);
        }
        gabi::call<s32>(0x0233AEC0, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0237DE1C, func_0237DE1C);
