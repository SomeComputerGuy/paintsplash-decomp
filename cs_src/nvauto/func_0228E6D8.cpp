#include "paintsplash.h"

static void func_0228E6D8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0228E6D8, void, arg0, arg1);
    gabi::call<void>(0x022762FC, arg0 + 0x10, arg1);
}

VERIFY(0x0228E6D8, func_0228E6D8);
