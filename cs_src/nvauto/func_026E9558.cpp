#include "paintsplash.h"

static void func_026E9558(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026E9558, void, arg0, arg1);
    gabi::call<void>(0x0269660C, arg0 + 0x964, arg1);
}

VERIFY(0x026E9558, func_026E9558);
