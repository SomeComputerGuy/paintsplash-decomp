#include "paintsplash.h"

static void func_021C8A84(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C8A84, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_ret;
    u32 temp_retR4;

    temp_ret = gabi::call<s32>(0x021C888C, arg0); temp_retR4 = gabi::cpu->r[4];
    temp_r3 = temp_ret;
    if (temp_r3 != 0) {
        gabi::store<u32>(temp_r3 + 0x10, temp_retR4);
    }
}

VERIFY(0x021C8A84, func_021C8A84);
