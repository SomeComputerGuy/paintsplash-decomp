#include "paintsplash.h"

static void func_0239B990(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0239B990, void, arg0, arg1);
    s32 temp_r3;

    if (arg0 != 0) {
        temp_r3 = gabi::load<s32>(arg0 + 0xB4);
        gabi::store<s32>(arg0 + 0x24, 0x1003EE20);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02374598, temp_r3);
            gabi::store<s32>(arg0 + 0xB4, 0);
        }
        gabi::store<s8>(arg0 + 0xC0, (s8)0);
        gabi::call<s32>(0x0238C778, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0239B990, func_0239B990);
