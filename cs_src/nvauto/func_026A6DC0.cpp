#include "paintsplash.h"

static void func_026A6DC0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026A6DC0, void, arg0, arg1, arg2);
    gabi::call<void>(0x0269A824, arg0, arg1, arg2);
}

VERIFY(0x026A6DC0, func_026A6DC0);
