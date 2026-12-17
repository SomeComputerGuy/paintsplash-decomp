#include "paintsplash.h"

static void func_0222D340(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0222D340, void, arg0, arg1);
    u32 temp_r3;

    if (arg0 != 0) {
        temp_r3 = gabi::load<u32>(arg0 + 0xF8);
        gabi::store<s32>(arg0 + 0x54, 0x10028278);
        if (temp_r3 != 0u && gabi::load<u32>(arg0 + 0xFC) == gabi::load<u32>(temp_r3 + 0x1D0)) {
            gabi::call<s32>(0x026ABC44, (s32)temp_r3);
        }
        gabi::call<s32>(0x0222CB3C, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0222D340, func_0222D340);
