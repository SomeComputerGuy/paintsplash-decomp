#include "paintsplash.h"

static s32 func_026618EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026618EC, s32, arg0);
    return arg0 + 0x27C;
}

VERIFY(0x026618EC, func_026618EC);
