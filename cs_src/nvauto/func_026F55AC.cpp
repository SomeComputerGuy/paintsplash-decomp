#include "paintsplash.h"

static void func_026F55AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026F55AC, void, arg0);
    gabi::call<void>(0x026F5454, arg0 - 0x184);
}

VERIFY(0x026F55AC, func_026F55AC);
