#include "paintsplash.h"

static void func_0264E980(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0264E980, void, arg0, arg1);
    gabi::call<void>(0x02653780, gabi::load<s32>(arg0), arg1);
}

VERIFY(0x0264E980, func_0264E980);
