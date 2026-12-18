#include "paintsplash.h"

static void func_0246CA44(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0246CA44, void, arg0, arg1, arg2);
    gabi::call<void>(0x02413CC4, arg0, arg1, arg2);
}

VERIFY(0x0246CA44, func_0246CA44);
