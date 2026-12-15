#include "paintsplash.h"

static s32 indexFromBase_026A0910(u32 self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x026A0910, s32, self, arg4);
    if (self == 0)
        return -1;
    u32 result = gabi::call<u32>(0x026A0814, self, arg4);
    if (result == 0)
        return -1;
    s32 diff = (s32)(result - (self + 0x18u));
    return diff >> 4;
}

VERIFY(0x026A0910, indexFromBase_026A0910);
