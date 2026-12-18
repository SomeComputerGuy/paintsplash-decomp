#include "paintsplash.h"

static s32 func_0226846C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226846C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x950);
}

VERIFY(0x0226846C, func_0226846C);
