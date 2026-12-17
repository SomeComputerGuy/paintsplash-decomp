#include "paintsplash.h"

static void func_02402558(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02402558, void, arg0);
    s32 temp_r12;

    temp_r12 = gabi::load<s32>(arg0 + 0x20);
    if (temp_r12 != 0) {
        gabi::call<void>(0xC0004F70, 0x40, gabi::load<s32>(arg0 + 0x18), temp_r12 * 0x14);
        gabi::call<void>(0xC0004FB8, 0, gabi::load<s32>(arg0 + 0x20) * 0x14, 0x14, gabi::load<s32>(arg0 + 0x18));
        gabi::call<void>(0xC0004EA8, 0x13, 4, 0, gabi::load<s32>(arg0 + 0x20));
    }
}

VERIFY(0x02402558, func_02402558);
