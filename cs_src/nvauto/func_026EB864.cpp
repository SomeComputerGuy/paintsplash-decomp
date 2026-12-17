#include "paintsplash.h"

static s32 func_026EB864(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x026EB864, s32, arg0, arg1, arg2, arg3, arg4, arg5);
    if ((s32)gabi::load<u8>(arg0 + 0x6C) == 0) {
        return 0x10;
    }
    return gabi::call<s32>(0x026D91C8, gabi::load<s32>(arg0 + 4), arg1, arg2, arg4, arg0, (s32)gabi::load<u8>(arg5), arg3);
}

VERIFY(0x026EB864, func_026EB864);
