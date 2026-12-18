#include "paintsplash.h"

static void func_02345DC0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02345DC0, void, arg0);
    gabi::call<void>(0x02345248, arg0 + 0x10);
}

VERIFY(0x02345DC0, func_02345DC0);
