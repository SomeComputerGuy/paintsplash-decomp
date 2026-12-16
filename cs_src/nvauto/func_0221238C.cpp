#include "paintsplash.h"

static void func_0221238C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0221238C, void, arg0, arg1);
    if ((s32)gabi::load<u8>(0x100B4704u) == 0) {
        gabi::store<s32>(arg0 + 0x104, gabi::load<s32>(arg0 + 0x104) - gabi::load<s32>(arg1));
        gabi::store<s32>(arg0 + 0x108, gabi::load<s32>(arg0 + 0x108) - gabi::load<s32>(arg1 + 4));
        gabi::store<s32>(arg0 + 0x10C, gabi::load<s32>(arg0 + 0x10C) - gabi::load<s32>(arg1 + 8));
        gabi::call<s32>(0x022122CC, arg0);
    }
}

VERIFY(0x0221238C, func_0221238C);
