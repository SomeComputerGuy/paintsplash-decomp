#include "paintsplash.h"

static void func_026F5674(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026F5674, void, arg0);
    gabi::call<void>(0x026F55BC, gabi::load<s32>(arg0 + 8));
}

VERIFY(0x026F5674, func_026F5674);
