#include "paintsplash.h"

static void func_02385FAC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02385FAC, void, arg0, arg1);
    gabi::call<void>(0x0241413C, arg1);
}

VERIFY(0x02385FAC, func_02385FAC);
