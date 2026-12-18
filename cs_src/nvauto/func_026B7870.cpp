#include "paintsplash.h"

static void func_026B7870(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026B7870, void, arg0, arg1);
    gabi::call<void>(0x026B9C08, arg0 + 0x204, arg1);
}

VERIFY(0x026B7870, func_026B7870);
