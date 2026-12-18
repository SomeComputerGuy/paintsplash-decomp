#include "paintsplash.h"

static s32 func_022AEC54(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AEC54, s32, arg0);
    return arg0 + 0x38;
}

VERIFY(0x022AEC54, func_022AEC54);
