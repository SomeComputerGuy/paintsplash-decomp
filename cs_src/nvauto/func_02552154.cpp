#include "paintsplash.h"

static void func_02552154(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02552154, void, arg0, arg1);
    gabi::call<void>(0x025520B4, arg0, arg1, 0);
}

VERIFY(0x02552154, func_02552154);
