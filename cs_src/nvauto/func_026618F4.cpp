#include "paintsplash.h"

static s32 func_026618F4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026618F4, s32, arg0);
    return gabi::load<s32>(arg0 + 0x15C);
}

VERIFY(0x026618F4, func_026618F4);
