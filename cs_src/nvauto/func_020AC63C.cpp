#include "paintsplash.h"

static void func_020AC63C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020AC63C, void, arg0, arg1);
    s32 temp_r3;

    if (arg0 != 0) {
        if ((s32)gabi::load<u8>(arg0 + 0x2C) != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(0x100B3338u), gabi::load<s32>(arg0 + 0x30));
        }
        temp_r3 = gabi::load<s32>(arg0 + 0x40);
        if (temp_r3 != 0) {
            gabi::call<void>(0x020F6A54, temp_r3);
        }
        gabi::call<void>(0x020A66F8, arg0 + 0x10, 2);
        gabi::call<void>(0x020FBA7C, arg0, 2);
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x020AC63C, func_020AC63C);
