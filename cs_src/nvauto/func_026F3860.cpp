#include "paintsplash.h"

static void func_026F3860(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026F3860, void, arg0, arg1, arg2);
    gabi::call<void>(0x026F383C, arg0 - 0x178, arg1, arg2);
}

VERIFY(0x026F3860, func_026F3860);
