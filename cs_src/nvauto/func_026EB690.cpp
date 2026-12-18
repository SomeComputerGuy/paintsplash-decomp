#include "paintsplash.h"

static void func_026EB690(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026EB690, void, arg0, arg1);
    gabi::call<void>(0x026EB634, arg0 - 4, arg1);
}

VERIFY(0x026EB690, func_026EB690);
