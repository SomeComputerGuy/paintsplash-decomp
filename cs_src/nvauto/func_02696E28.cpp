#include "paintsplash.h"

static void func_02696E28(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02696E28, void, arg0, arg1, arg2);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0xC0004480, gabi::load<s32>(arg0 + 0x14), gabi::load<s32>(arg0 + 0x18), arg1, 1, arg2, gabi::load<s32>(arg0 + 0x1C), 0, -1);
    if (temp_r3 >= 0) {
        gabi::store<s32>(arg0 + 0x84, gabi::load<s32>(arg0 + 0x84) + temp_r3);
    }
}

VERIFY(0x02696E28, func_02696E28);
