#include "paintsplash.h"

static void func_0228DC64(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0228DC64, void, arg0, arg1);
    if (gabi::load<s32>(arg0 + 0x808C) != 0) {
        gabi::call<s32>(0x02273634, arg0 + 0x10, arg1);
        gabi::call<s32>(0x022752B4, arg0 + 0x10, arg1);
    }
}

VERIFY(0x0228DC64, func_0228DC64);
