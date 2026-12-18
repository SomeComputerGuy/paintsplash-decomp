#include "paintsplash.h"

static void func_026B9C08(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026B9C08, void, arg0, arg1);
    u32 temp_r5;
    u32 temp_r5_2;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r4_3;
    u32 temp_r4_4;
    u32 temp_r7;
    u32 temp_r8;
    u32 temp_r9;

    temp_r7 = gabi::load<u32>(arg0);
    if (temp_r7 != 0u) {
        temp_r4 = gabi::load<u32>(temp_r7 + 0xD4);
        if (temp_r4 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1) + 0x1C), arg1, temp_r4);
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1) + 0x1C), arg1, gabi::load<u32>(arg0));
        }
    }
    temp_r8 = gabi::load<u32>(arg0 + 4);
    if (temp_r8 != 0u) {
        temp_r4_2 = gabi::load<u32>(temp_r8 + 0xA8);
        if (temp_r4_2 != 0u) {
            temp_r5 = gabi::load<u32>(gabi::load<u32>(arg1) + 0x1C);
            gabi::call_ptr<void>(temp_r5, arg1, temp_r4_2, temp_r5);
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1) + 0x1C), arg1, gabi::load<u32>(arg0 + 4));
        }
    }
    temp_r9 = gabi::load<u32>(arg0 + 8);
    if (temp_r9 != 0u) {
        temp_r4_3 = gabi::load<u32>(temp_r9 + 0x50);
        if (temp_r4_3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1) + 0x1C), arg1, temp_r4_3);
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1) + 0x1C), arg1, gabi::load<u32>(arg0 + 8));
        }
    }
    temp_r4_4 = gabi::load<u32>(arg0 + 0x2C);
    if (temp_r4_4 != 0u) {
        temp_r5_2 = gabi::load<u32>(gabi::load<u32>(arg1) + 0x1C);
        gabi::call_ptr<void>(temp_r5_2, arg1, temp_r4_4, temp_r5_2);
        gabi::store<u32>(arg0 + 0x2C, 0u);
    }
}

VERIFY(0x026B9C08, func_026B9C08);
