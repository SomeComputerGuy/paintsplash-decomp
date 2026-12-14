#include "paintsplash.h"

static void callIfEnabled_0228A730(u32 arg0, u32 arg1)
{
    PAINTSPLASH_FUNC(0x0228A730, void, arg0, arg1);
    if (arg0 == 0 || (arg1 & 1) == 0) return;
    gabi::call<void>(0x0241406C, arg0);
}

VERIFY(0x0228A730, callIfEnabled_0228A730);
