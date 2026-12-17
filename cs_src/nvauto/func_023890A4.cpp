#include "paintsplash.h"

static void func_023890A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023890A4, void, arg0);
    s32 temp_r0;

    temp_r0 = gabi::load<s32>(arg0 + 0x38);
    if (temp_r0 > 0) {
        gabi::call<void>(0xC0004FB8, 0, temp_r0 * 0xC, 0xC, gabi::load<s32>(arg0 + 0x2C));
        gabi::call<void>(0xC0004EA8, 4, gabi::load<s32>(arg0 + 0x38), 0, 1);
    }
}

VERIFY(0x023890A4, func_023890A4);
