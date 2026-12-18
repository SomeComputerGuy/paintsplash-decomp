#include "paintsplash.h"

static void func_026F5618(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026F5618, void, arg0);
    gabi::call<void>(0x026F55BC, gabi::load<s32>(arg0 + 4));
}

VERIFY(0x026F5618, func_026F5618);
