#include "paintsplash.h"

static void func_02122058(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02122058, void, arg0);
    gabi::call<void>(0x02121FD0, arg0 - 8);
}

VERIFY(0x02122058, func_02122058);
