#include "paintsplash.h"

static s32 func_026371E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026371E0, s32, arg0);
    return gabi::load<s32>(arg0 + 0x2C);
}

VERIFY(0x026371E0, func_026371E0);
