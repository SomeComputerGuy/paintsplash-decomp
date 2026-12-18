#include "paintsplash.h"

static void func_02700590(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02700590, void, arg0);
    gabi::call<void>(0x026F19F0, arg0);
}

VERIFY(0x02700590, func_02700590);
