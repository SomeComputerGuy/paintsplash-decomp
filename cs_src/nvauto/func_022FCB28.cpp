#include "paintsplash.h"

static void func_022FCB28(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022FCB28, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_r4_2;

    if (gabi::load<s32>(arg0 + 0x9234) != 0) {
        gabi::call<void>(0x022FC0B0, arg0);
        gabi::store<s32>(arg0 + 0x8988 + 0x8AC, 0);
    }
    gabi::store<s32>(arg0 + 0x8988, 0);
    temp_r4 = gabi::load<s32>(arg0 + 0x68);
    if (temp_r4 != 0) {
        gabi::call<void>(0x022FC0CC, arg0, temp_r4);
    }
    temp_r4_2 = gabi::load<s32>(arg0 + 0x6C);
    if (temp_r4_2 != 0) {
        gabi::call<void>(0x022FC0CC, arg0, temp_r4_2);
    }
    gabi::call<void>(0x022FC130, arg0);
    if (gabi::load<s32>(arg0 + 0x24) == 3) {
        gabi::call<void>(0x022FC36C, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x24) == 2) {
        gabi::call<void>(0x022FC560, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x24) == 1) {
        gabi::call<void>(0x022FCAB0, arg0);
    }
    temp_r3 = gabi::load<s32>(arg0 + 8);
    if (temp_r3 != 0) {
        gabi::call<void>(0x022DD3F8, temp_r3);
    }
    temp_r3_2 = gabi::load<s32>(arg0 + 4);
    if (temp_r3_2 != 0) {
        gabi::call<void>(0x0230C21C, temp_r3_2);
    }
    gabi::call<void>(0x022F6070, arg0 + 0x90);
    gabi::call<void>(0x022FCB18, arg0);
}

VERIFY(0x022FCB28, func_022FCB28);
