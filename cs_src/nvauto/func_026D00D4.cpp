#include "paintsplash.h"

static void func_026D00D4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D00D4, void, arg0, arg1);
    gabi::call<void>(0x026D004C, arg0 - 0xC, arg1);
}

VERIFY(0x026D00D4, func_026D00D4);
