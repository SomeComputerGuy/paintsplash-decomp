#include "paintsplash.h"

static s32 func_026EAC38(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026EAC38, s32, arg0);
    return gabi::load<s32>(arg0 + 0x14);
}

VERIFY(0x026EAC38, func_026EAC38);
