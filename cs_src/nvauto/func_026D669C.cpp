#include "paintsplash.h"

static s32 func_026D669C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7)
{
    PAINTSPLASH_FUNC(0x026D669C, s32, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    if ((s32)gabi::load<u8>(arg0 + 0x145) != 0 || (s32)gabi::load<u8>(0x100CE584u) == 0 || gabi::call<s32>(0x026D648C, arg0, arg1, arg3, arg4, arg7) == 0 || gabi::call<s32>(0x026D6694, arg0, arg1, arg5, arg6) == 0) {
        return 0;
    }
    gabi::store<s32>(arg0 + 0x13C, arg2);
    gabi::store<u8>(arg0 + 0x145, 1u);
    gabi::store<s32>(arg0 + 0x104, arg0 + 0x108);
    return 1;
}

VERIFY(0x026D669C, func_026D669C);
