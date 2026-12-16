#include "paintsplash.h"

static void func_022969A4()
{
    PAINTSPLASH_FUNC(0x022969A4, void);
    gabi::call<s32>(0x02264810, gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u)), 7, 0x1002B7E8, 0x1002B7E0);
}

VERIFY(0x022969A4, func_022969A4);
