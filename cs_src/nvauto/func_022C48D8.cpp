#include "paintsplash.h"

static void func_022C48D8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C48D8, void, arg0, arg1);
    if (arg1 == 0) {
        gabi::call<s32>(0x0211E278, arg0, 0x100311C0);
        return;
    }
    gabi::call<s32>(0x02747AE0, 0x10126378, 0x100311C4);
    gabi::call<s32>(0x0211E278, arg0, 0x10126378);
}

VERIFY(0x022C48D8, func_022C48D8);
