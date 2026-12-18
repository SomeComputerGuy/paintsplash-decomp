#include "paintsplash.h"

static void func_02212570(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02212570, void, arg0, arg1);
    gabi::call<void>(0x0221164C, arg0 + 0x424, arg1);
}

VERIFY(0x02212570, func_02212570);
