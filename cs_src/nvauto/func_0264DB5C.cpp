#include "paintsplash.h"

static void func_0264DB5C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0264DB5C, void, arg0);
    gabi::call<void>(0x02114D74, arg0 + 0x10);
}

VERIFY(0x0264DB5C, func_0264DB5C);
