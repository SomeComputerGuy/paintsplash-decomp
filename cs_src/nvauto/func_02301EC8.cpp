#include "paintsplash.h"

static void func_02301EC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02301EC8, void, arg0, arg1, arg2, arg3);
    gabi::call<void>(0x022F67DC, arg0 + 0x90, arg1, arg2, arg3);
}

VERIFY(0x02301EC8, func_02301EC8);
