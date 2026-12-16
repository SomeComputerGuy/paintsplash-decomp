#include "paintsplash.h"

static void func_022F7B7C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022F7B7C, void, arg0, arg1);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022F78A4, arg0, arg1);
    if (temp_r3 != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x18) + 0x5C), temp_r3);
    }
}

VERIFY(0x022F7B7C, func_022F7B7C);
