#include "paintsplash.h"

static void func_026B760C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026B760C, void, arg0);
    gabi::call<void>(0x026B8F20, arg0 + 0x224);
}

VERIFY(0x026B760C, func_026B760C);
