#include "paintsplash.h"

static void func_026BE2F0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026BE2F0, void, arg0, arg1);
    gabi::call<void>(0x026C4F00, arg0, arg1);
}

VERIFY(0x026BE2F0, func_026BE2F0);
