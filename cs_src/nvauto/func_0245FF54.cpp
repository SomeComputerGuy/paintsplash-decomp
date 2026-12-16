#include "paintsplash.h"

static s32 func_0245FF54(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0245FF54, s32, arg0, arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return arg0 - arg1;
}

VERIFY(0x0245FF54, func_0245FF54);
