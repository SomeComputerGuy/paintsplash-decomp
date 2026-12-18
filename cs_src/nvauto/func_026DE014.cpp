#include "paintsplash.h"

static s32 func_026DE014(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026DE014, s32, arg0, arg1);
    return arg1 * 0x4D8;
}

VERIFY(0x026DE014, func_026DE014);
