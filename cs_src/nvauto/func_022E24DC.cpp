#include "paintsplash.h"

static void func_022E24DC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E24DC, void, arg0, arg1);
    if (gabi::call<s32>(0x022545B4, arg1 + 0xB70) == 0) {
        gabi::call<s32>(0x022EB01C, arg1, 4, 0);
        gabi::call<s32>(0x022EB8B0, arg1);
    }
}

VERIFY(0x022E24DC, func_022E24DC);
