#include "paintsplash.h"

static void func_023DBE94(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023DBE94, void, arg0, arg1);
    gabi::call<void>(0x023D4AD4, arg1);
}

VERIFY(0x023DBE94, func_023DBE94);
