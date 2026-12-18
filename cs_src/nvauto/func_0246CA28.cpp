#include "paintsplash.h"

static void func_0246CA28(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0246CA28, void, arg0, arg1);
    gabi::call<void>(0x02413D20, arg0, arg1);
}

VERIFY(0x0246CA28, func_0246CA28);
