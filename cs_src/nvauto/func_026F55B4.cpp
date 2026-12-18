#include "paintsplash.h"

static void func_026F55B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026F55B4, void, arg0);
    gabi::call<void>(0x02704628, arg0 - 0x184);
}

VERIFY(0x026F55B4, func_026F55B4);
