#include "paintsplash.h"

static void func_0274983C()
{
    PAINTSPLASH_FUNC(0x0274983C, void);
    s32 temp_r3;

    gabi::call<void>(0x0274E550);
    temp_r3 = gabi::call<s32>(0xC0004848);
    if (temp_r3 != 0 && gabi::load<s32>(temp_r3) != 0) {
        gabi::call<void>(0xC0004850);
    }
    gabi::call<void>(0x0274E55C);
}

VERIFY(0x0274983C, func_0274983C);
