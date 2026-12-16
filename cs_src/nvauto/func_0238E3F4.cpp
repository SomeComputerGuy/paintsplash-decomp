#include "paintsplash.h"

static void func_0238E3F4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0238E3F4, void, arg0, arg1);
    u32 temp_r31;

    temp_r31 = gabi::load<u32>(arg1 + 0x1A4);
    gabi::call<s32>(0x026A3518, (s32)temp_r31, 7, gabi::load<s32>(temp_r31 + 0x18));
    gabi::call<s32>(0x026A3554, (s32)temp_r31, 7, gabi::load<s32>(temp_r31 + 0x18));
}

VERIFY(0x0238E3F4, func_0238E3F4);
