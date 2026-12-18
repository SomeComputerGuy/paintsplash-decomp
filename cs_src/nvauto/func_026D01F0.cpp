#include "paintsplash.h"

static void func_026D01F0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026D01F0, void, arg0, arg1, arg2);
    gabi::call<void>(0x026D0180, arg0 - 0xC, arg1, arg2);
}

VERIFY(0x026D01F0, func_026D01F0);
