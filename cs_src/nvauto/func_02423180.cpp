#include "paintsplash.h"

static s32 func_02423180(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02423180, s32, arg0);
    return gabi::call<s32>(0x026320CC, arg0 + 0x18, 0) ^ 1;
}

VERIFY(0x02423180, func_02423180);
