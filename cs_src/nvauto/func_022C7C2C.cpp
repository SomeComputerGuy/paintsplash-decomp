#include "paintsplash.h"

static u8 func_022C7C2C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C7C2C, u8, arg0, arg1);
    if (gabi::call<s32>(0x022124B0, gabi::load<s32>(0x100B5F54u), 0) == 0) {
        return 0u;
    }
    return (u8)(gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<s32>(arg0) + 0x4C), arg0, arg1) ^ 1);
}

VERIFY(0x022C7C2C, func_022C7C2C);
