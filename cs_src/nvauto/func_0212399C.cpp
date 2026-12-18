#include "paintsplash.h"

static void func_0212399C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0212399C, void, arg0);
    gabi::call<void>(0x02123874, arg0 - 8);
}

VERIFY(0x0212399C, func_0212399C);
