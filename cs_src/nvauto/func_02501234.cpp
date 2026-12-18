#include "paintsplash.h"

static void func_02501234()
{
    PAINTSPLASH_FUNC(0x02501234, void);
    gabi::call<void>(0x02609B40, 1);
}

VERIFY(0x02501234, func_02501234);
