#include "paintsplash.h"

static void func_026B7614(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026B7614, void, arg0);
    gabi::call<void>(0x026B8F3C, arg0 + 0x224);
}

VERIFY(0x026B7614, func_026B7614);
