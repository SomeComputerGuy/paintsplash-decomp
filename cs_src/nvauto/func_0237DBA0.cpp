#include "paintsplash.h"

static s32 func_0237DBA0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0237DBA0, s32, arg0);
    return gabi::load<s32>(arg0 + 0x4C);
}

VERIFY(0x0237DBA0, func_0237DBA0);
