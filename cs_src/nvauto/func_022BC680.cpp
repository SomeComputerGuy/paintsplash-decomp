#include "paintsplash.h"

static void func_022BC680(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022BC680, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0x7849) != 0) {
        gabi::call<s32>(0x022BBA94, arg0, 4, 0);
    }
    gabi::store<s8>(arg0 + 0x7954, (s8)0);
}

VERIFY(0x022BC680, func_022BC680);
