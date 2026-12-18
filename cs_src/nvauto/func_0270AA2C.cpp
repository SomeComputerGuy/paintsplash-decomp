#include "paintsplash.h"

static s32 func_0270AA2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0270AA2C, s32, arg0, arg1, arg2, arg3, arg4);
    s32 iVar1;

    if (arg2 == 0 || arg3 == 0 || arg4 == 0) {
        return -0x98967c;
    }
    iVar1 = gabi::call<s32>(0x0270B524, arg0 + 8, arg1, arg2, arg3, arg4);
    if (-1 < iVar1) {
        gabi::call<void>(0x0270A97C, arg0, arg1, gabi::load<s32>((u32)arg3), gabi::load<s32>((u32)(arg3 + 4)), gabi::load<s32>((u32)arg4));
        gabi::store<u32>((u32)arg0, 7u);
    }
    return iVar1;
}

VERIFY(0x0270AA2C, func_0270AA2C);
