#include "paintsplash.h"

static void func_023339A8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023339A8, void, arg0);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x0231B2BC, arg0);
    gabi::store<s32>(temp_r3, gabi::load<s32>(temp_r3) & 0xFFFFFFDFu);
}

VERIFY(0x023339A8, func_023339A8);
