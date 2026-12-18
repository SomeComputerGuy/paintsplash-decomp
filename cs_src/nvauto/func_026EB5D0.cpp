#include "paintsplash.h"

static void func_026EB5D0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026EB5D0, void, arg0, arg1);
    gabi::call<void>(0x026EB594, arg0 - 0x70, arg1);
}

VERIFY(0x026EB5D0, func_026EB5D0);
