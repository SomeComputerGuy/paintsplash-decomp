#include "paintsplash.h"

static void func_02639EA8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02639EA8, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(arg0);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0241413C, temp_r3);
        gabi::store<s32>(arg0 + 4, 0);
        gabi::store<s32>(arg0, 0);
    }
}

VERIFY(0x02639EA8, func_02639EA8);
