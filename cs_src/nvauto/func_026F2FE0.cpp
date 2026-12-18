#include "paintsplash.h"

static void func_026F2FE0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026F2FE0, void, arg0);
    gabi::call<void>(0x026F2DCC, arg0 - 0x184);
}

VERIFY(0x026F2FE0, func_026F2FE0);
