#include "paintsplash.h"

static void func_020AC72C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020AC72C, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(arg0 + 0x40);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x020F6A54, temp_r3);
        gabi::store<s32>(arg0 + 0x40, 0);
    }
}

VERIFY(0x020AC72C, func_020AC72C);
