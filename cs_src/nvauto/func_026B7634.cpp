#include "paintsplash.h"

static void func_026B7634(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026B7634, void, arg0);
    gabi::call<void>(0x026B9050, arg0 + 0x224);
}

VERIFY(0x026B7634, func_026B7634);
