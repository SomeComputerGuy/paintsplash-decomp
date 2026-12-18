#include "paintsplash.h"

static void func_02705B6C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02705B6C, void, arg0, arg1);
    gabi::call<void>(0x02705AA8, arg0, arg1);
}

VERIFY(0x02705B6C, func_02705B6C);
