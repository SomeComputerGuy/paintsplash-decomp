#include "paintsplash.h"

static void func_0246CA3C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0246CA3C, void, arg0, arg1);
    gabi::call<void>(0x02413B48, arg0, arg1);
}

VERIFY(0x0246CA3C, func_0246CA3C);
