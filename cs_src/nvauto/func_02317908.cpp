#include "paintsplash.h"

static s32 func_02317908(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02317908, s32, arg0);
    return gabi::load<s32>(arg0 + 0x1014);
}

VERIFY(0x02317908, func_02317908);
