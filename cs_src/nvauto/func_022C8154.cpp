#include "paintsplash.h"

static void func_022C8154(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C8154, void, arg0);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x022C308C, gabi::load<s32>(arg0 + 4));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x4C), temp_r3, arg0);
}

VERIFY(0x022C8154, func_022C8154);
