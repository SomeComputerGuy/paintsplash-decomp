#include "paintsplash.h"

static void callIfEnabled_02294F08(u32 arg0, u32 arg1)
{
    PAINTSPLASH_FUNC(0x02294F08, void, arg0, arg1);
    if (arg0 == 0 || (arg1 & 1) == 0) return;
    gabi::call<void>(0x0241406C, arg0);
}

VERIFY(0x02294F08, callIfEnabled_02294F08);
