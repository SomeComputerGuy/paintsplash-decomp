#include "paintsplash.h"

static void func_0239FCBC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0239FCBC, void, arg0);
    gabi::call<void>(0x0239FC10, arg0, 0);
}

VERIFY(0x0239FCBC, func_0239FCBC);
