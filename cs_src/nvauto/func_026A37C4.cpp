#include "paintsplash.h"

static s32 func_026A37C4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026A37C4, s32, arg0);
    return gabi::load<s32>(arg0 + 0x24);
}

VERIFY(0x026A37C4, func_026A37C4);
