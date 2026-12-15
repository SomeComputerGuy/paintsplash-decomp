#include "paintsplash.h"

static u32 lookupTable_02049F0C(u32 object, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x02049F0C, u32, object, arg4, arg5, arg6);
    u32 index = gabi::call<u32>(0x02049D94, object, arg4, arg5, arg6);
    if (index == 0xFFFFFFFFu)
        return 0;
    return gabi::load<u32>(gabi::load<u32>(object + 0x40u) + (((index << 2) | (index >> 30)) & 0xFFFFFFFCu));
}

VERIFY(0x02049F0C, lookupTable_02049F0C);
