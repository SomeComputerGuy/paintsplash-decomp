#include "paintsplash.h"

static u32 shiftArgsAndCall0207EF2C_02080888(u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8)
{
    PAINTSPLASH_FUNC(0x02080888, u32, arg3, arg4, arg5, arg6, arg7, arg8);
    return gabi::call<u32>(0x0207EF2C, arg3, arg4, arg5, 0u, arg6, arg7, arg8);
}

VERIFY(0x02080888, shiftArgsAndCall0207EF2C_02080888);
