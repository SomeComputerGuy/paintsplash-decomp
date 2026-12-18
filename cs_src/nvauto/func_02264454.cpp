#include "paintsplash.h"

static void func_02264454(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02264454, void, arg0);
    gabi::call<void>(0x02271108, arg0 + 0x67C);
}

VERIFY(0x02264454, func_02264454);
