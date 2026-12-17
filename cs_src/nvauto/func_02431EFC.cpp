#include "paintsplash.h"

static void func_02431EFC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02431EFC, void, arg0, arg1, arg2);
    gabi::call<void>(0xC00043D0, arg1, arg2 * 4);
    do {
        gabi::call<void>(0xC0005288, arg0, arg1, arg2, 0);
    } while (gabi::call<s32>(0xC0005290) == 0);
}

VERIFY(0x02431EFC, func_02431EFC);
