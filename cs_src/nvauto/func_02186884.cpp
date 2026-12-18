#include "paintsplash.h"

static void func_02186884(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02186884, void, arg0);
    gabi::call<void>(0x02631A74, arg0 + 0x288);
}

VERIFY(0x02186884, func_02186884);
