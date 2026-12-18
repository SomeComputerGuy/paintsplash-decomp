#include "paintsplash.h"

static void func_026EB6A8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026EB6A8, void, arg0, arg1);
    gabi::call<void>(0x026EB698, arg0 - 4, arg1);
}

VERIFY(0x026EB6A8, func_026EB6A8);
