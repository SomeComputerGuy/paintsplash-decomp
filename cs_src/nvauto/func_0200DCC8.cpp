#include "paintsplash.h"

static void func_0200DCC8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0200DCC8, void, arg0, arg1);
    s32 temp_r4;
    u32 temp_r3;

    if (arg0 != 0) {
        temp_r4 = gabi::load<s32>(arg0 + 0xC);
        gabi::store<s32>(arg0 + 0x18, 0x10001EC8);
        if (temp_r4 != 0) {
            gabi::call<s32>(0x0200DC8C, arg0, temp_r4);
            gabi::store<s32>(arg0 + 0xC, 0);
        }
        temp_r3 = gabi::load<u32>(arg0 + 8);
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x34), temp_r3);
        }
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0200DCC8, func_0200DCC8);
