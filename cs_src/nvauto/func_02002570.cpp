#include "paintsplash.h"

static void func_02002570(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02002570, void, arg0);
    gabi::call<void>(0x0273F8E8, arg0);
}

VERIFY(0x02002570, func_02002570);
