#include "paintsplash.h"

static void func_0264E978(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0264E978, void, arg0, arg1);
    gabi::call<void>(0x02653758, gabi::load<s32>(arg0), arg1);
}

VERIFY(0x0264E978, func_0264E978);
