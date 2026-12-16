#include "paintsplash.h"

static void func_023CA14C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023CA14C, void, arg0, arg1, arg2);
    s32 temp_r3;

    gabi::call<s32>(0x023CA0FC, arg0);
    temp_r3 = gabi::call<s32>(0x023C9FA4, arg0, arg1);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x023C9538, arg0, temp_r3, temp_r3 + 0x20, arg2);
    }
}

VERIFY(0x023CA14C, func_023CA14C);
