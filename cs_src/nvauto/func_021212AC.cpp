#include "paintsplash.h"

static void func_021212AC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021212AC, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 4, 0x100166B4);
        gabi::store<s32>(arg0 + 0xC, 0x100166F4);
        gabi::call<s32>(0x0212129C, arg0);
        gabi::call<s32>(0x021388DC, arg0 + 0x28, 2);
        gabi::call<s32>(0x021226B4, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x021212AC, func_021212AC);
