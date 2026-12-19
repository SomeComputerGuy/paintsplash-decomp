#include "paintsplash.h"
#include "Class_0224FC7C.h"

static u8 func_0224FEA4(Class_0224FC7C* arg0)
{
    PAINTSPLASH_FUNC(0x0224FEA4, u8, arg0);
    return arg0->mActive.get();
}

VERIFY(0x0224FEA4, func_0224FEA4);
