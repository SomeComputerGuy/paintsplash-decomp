#include "paintsplash.h"

static void func_021AB81C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021AB81C, void, arg0);
    gabi::call<void>(0x02138D7C, arg0 + 0x5438);
}

VERIFY(0x021AB81C, func_021AB81C);
