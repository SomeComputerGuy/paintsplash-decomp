#include "paintsplash.h"

static void func_026730F4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026730F4, void, arg0);
    gabi::call<void>(0x02673040, arg0, gabi::load<s32>(arg0 + 8));
}

VERIFY(0x026730F4, func_026730F4);
