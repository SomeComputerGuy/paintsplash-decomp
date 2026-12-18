#include "paintsplash.h"

static void func_026F2FE8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026F2FE8, void, arg0);
    gabi::call<void>(0x02704560, arg0 - 0x184);
}

VERIFY(0x026F2FE8, func_026F2FE8);
