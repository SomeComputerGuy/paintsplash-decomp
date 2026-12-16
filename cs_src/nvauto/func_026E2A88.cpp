#include "paintsplash.h"

static void func_026E2A88(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026E2A88, void, arg0, arg1);
    gabi::call<s32>(0x0269660C, arg0, arg1 + 0x280);
    gabi::call<s32>(0x026F9024, arg1);
}

VERIFY(0x026E2A88, func_026E2A88);
