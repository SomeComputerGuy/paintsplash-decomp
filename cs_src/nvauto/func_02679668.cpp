#include "paintsplash.h"

static void func_02679668(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02679668, void, arg0, arg1, arg2);
    gabi::call<void>(0x02679640, gabi::load<s32>(arg0 + 0x100), arg1, arg2);
}

VERIFY(0x02679668, func_02679668);
