#include "paintsplash.h"

static void func_022DDE74(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DDE74, void, arg0);
    gabi::call<void>(0x02114D74, arg0 + 0x980);
}

VERIFY(0x022DDE74, func_022DDE74);
