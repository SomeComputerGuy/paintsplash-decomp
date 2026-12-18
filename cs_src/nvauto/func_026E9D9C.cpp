#include "paintsplash.h"

static void func_026E9D9C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026E9D9C, void, arg0, arg1);
    gabi::call<void>(0x026E9C48, arg0, arg1, arg0 + 0x3A8);
}

VERIFY(0x026E9D9C, func_026E9D9C);
