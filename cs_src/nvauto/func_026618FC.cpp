#include "paintsplash.h"

static s32 func_026618FC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026618FC, s32, arg0);
    return gabi::load<s32>(arg0 + 0x160);
}

VERIFY(0x026618FC, func_026618FC);
