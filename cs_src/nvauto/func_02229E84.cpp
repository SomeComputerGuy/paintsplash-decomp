#include "paintsplash.h"

static void func_02229E84(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02229E84, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(arg0 + 4);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0241406C, temp_r3);
    }
    gabi::store<s32>(arg0 + 4, 0);
    gabi::store<s32>(arg0 + 8, 0);
    gabi::store<s32>(arg0 + 0xC, 0);
}

VERIFY(0x02229E84, func_02229E84);
