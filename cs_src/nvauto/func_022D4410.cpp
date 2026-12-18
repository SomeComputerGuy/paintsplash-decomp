#include "paintsplash.h"

static s32 func_022D4410(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022D4410, s32, arg0);
    return gabi::load<s32>(arg0 + 8);
}

VERIFY(0x022D4410, func_022D4410);
