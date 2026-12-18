#include "paintsplash.h"

static void func_02301F88(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02301F88, void, arg0);
    gabi::call<void>(0x022F6884, arg0 + 0x90);
}

VERIFY(0x02301F88, func_02301F88);
