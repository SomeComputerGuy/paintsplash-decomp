#include "paintsplash.h"

static s32 func_026EAC30(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026EAC30, s32, arg0);
    return gabi::load<s32>(arg0 + 0x18);
}

VERIFY(0x026EAC30, func_026EAC30);
