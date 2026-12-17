#include "paintsplash.h"

static void func_022D9D8C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022D9D8C, void, arg0, arg1);
    s32 temp_r30;

    temp_r30 = gabi::call<s32>(0x022DAEDC);
    if (gabi::call<s32>(0x022DBAA0, arg1) != 0 && gabi::call<s32>(0x0232037C, temp_r30) == 0) {
        gabi::call<s32>(0x02260908, arg1, 1);
        return;
    }
    gabi::call<s32>(0x022DB0AC, arg1);
}

VERIFY(0x022D9D8C, func_022D9D8C);
