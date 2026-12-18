#include "paintsplash.h"

static void func_02304B80(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02304B80, void, arg0, arg1);
    gabi::call<void>(0x022F0290, arg0, arg1);
}

VERIFY(0x02304B80, func_02304B80);
