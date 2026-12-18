#include "paintsplash.h"

static void func_0223C8A4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0223C8A4, void, arg0, arg1);
    gabi::call<void>(0x02414A6C, arg0 + 0x2E0, arg1);
}

VERIFY(0x0223C8A4, func_0223C8A4);
