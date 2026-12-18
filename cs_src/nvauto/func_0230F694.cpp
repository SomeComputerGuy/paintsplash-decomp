#include "paintsplash.h"

static void func_0230F694(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230F694, void, arg0);
    gabi::call<void>(0x02306A68, arg0, 0xB);
}

VERIFY(0x0230F694, func_0230F694);
