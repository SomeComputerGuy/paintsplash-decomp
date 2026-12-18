#include "paintsplash.h"

static void func_0218A7A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0218A7A4, void, arg0);
    gabi::call<void>(0x0263198C, arg0 + 0x288);
}

VERIFY(0x0218A7A4, func_0218A7A4);
