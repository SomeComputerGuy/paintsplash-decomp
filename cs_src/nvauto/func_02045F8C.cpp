#include "paintsplash.h"

static s32 func_02045F8C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02045F8C, s32, arg0);
    return gabi::load<s32>(arg0 + 4);
}

VERIFY(0x02045F8C, func_02045F8C);
