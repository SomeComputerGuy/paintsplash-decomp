#include "paintsplash.h"

static s32 func_0271C904(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0271C904, s32, arg0);
    return gabi::load<s32>(arg0 + 0x38);
}

VERIFY(0x0271C904, func_0271C904);
