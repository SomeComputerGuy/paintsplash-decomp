#include "paintsplash.h"

static void func_02301F90(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02301F90, void, arg0);
    gabi::call<void>(0x022F6AC0, arg0 + 0x90);
}

VERIFY(0x02301F90, func_02301F90);
