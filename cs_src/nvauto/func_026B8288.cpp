#include "paintsplash.h"

static void func_026B8288(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026B8288, void, arg0);
    gabi::call<void>(0x026B9D30, arg0 + 0x204);
}

VERIFY(0x026B8288, func_026B8288);
