#include "paintsplash.h"

static void func_0200485C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0200485C, void, arg0, arg1);
    gabi::call<void>(0x020042C4, arg0, arg1, 0xB);
}

VERIFY(0x0200485C, func_0200485C);
