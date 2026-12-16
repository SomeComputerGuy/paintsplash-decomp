#include "paintsplash.h"

static void func_025F17F8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025F17F8, void, arg0, arg1);
    s32 temp_r0;

    temp_r0 = gabi::load<s32>(arg0 + 0x3C);
    if (temp_r0 != 4 && temp_r0 != 3) {
        gabi::store<s8>(arg0 + 0xD4, (s8)1);
        if (arg1 >= 0) {
            gabi::store<s32>(arg0 + 0xD8, gabi::load<s32>(gabi::call<s32>(0x022035BC, gabi::load<s32>(gabi::call<s32>(0x021976CC, arg0 + 0xA8, arg1))) + 0x2C));
        }
    }
}

VERIFY(0x025F17F8, func_025F17F8);
