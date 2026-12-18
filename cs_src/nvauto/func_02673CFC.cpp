#include "paintsplash.h"

static void func_02673CFC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02673CFC, void, arg0, arg1);
    gabi::call<void>(0x026713E4, gabi::load<s32>(arg0), arg1);
}

VERIFY(0x02673CFC, func_02673CFC);
