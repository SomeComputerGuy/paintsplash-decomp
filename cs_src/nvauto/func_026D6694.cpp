#include "paintsplash.h"

static void func_026D6694(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026D6694, void, arg0, arg1, arg2, arg3);
    gabi::call<void>(0x026D65D8, arg0, arg1, arg2, arg3, arg0 + 0x11C);
}

VERIFY(0x026D6694, func_026D6694);
