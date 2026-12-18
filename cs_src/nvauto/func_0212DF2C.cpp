#include "paintsplash.h"

static void func_0212DF2C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0212DF2C, void, arg0);
    gabi::call<void>(0x0212DD08, arg0 - 8);
}

VERIFY(0x0212DF2C, func_0212DF2C);
