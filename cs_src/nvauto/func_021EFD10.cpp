#include "paintsplash.h"

static void func_021EFD10(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021EFD10, void, arg0, arg1);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x021EF884, arg0);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x021EFCB4, temp_r3, arg1);
    }
}

VERIFY(0x021EFD10, func_021EFD10);
