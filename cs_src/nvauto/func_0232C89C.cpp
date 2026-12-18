#include "paintsplash.h"

static void func_0232C89C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0232C89C, void, arg0, arg1);
    gabi::call<void>(0x0232C52C, arg0, arg1, 0);
}

VERIFY(0x0232C89C, func_0232C89C);
