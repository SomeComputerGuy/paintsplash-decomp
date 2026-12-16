#include "paintsplash.h"

static void func_022C3C90(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C3C90, void, arg0);
    u32 temp_r3;

    temp_r3 = gabi::load<u32>(arg0 + 0x9AC);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x64), temp_r3, arg0);
    gabi::call<s32>(0x022C3C58, arg0);
}

VERIFY(0x022C3C90, func_022C3C90);
