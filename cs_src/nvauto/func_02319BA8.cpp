#include "paintsplash.h"

static void func_02319BA8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02319BA8, void, arg0, arg1);
    f32 temp_f31;

    temp_f31 = gabi::call<f32>(0x0225C4EC, arg1);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x974) + 0x10C), arg1, 0x100372F4, 0, 0);
    gabi::call<void>(0x022634A0, arg1, 1, temp_f31);
    gabi::call<void>(0x023178A0, arg1);
    gabi::call<void>(0x0225793C, arg1);
}

VERIFY(0x02319BA8, func_02319BA8);
