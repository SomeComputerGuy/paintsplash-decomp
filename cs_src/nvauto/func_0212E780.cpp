#include "paintsplash.h"

static void func_0212E780(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    PAINTSPLASH_FUNC(0x0212E780, void, arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    if ((s32)gabi::load<u8>(arg0 + 0x12) == 0) {
        gabi::call<s32>(0x0212E55C, arg0, gabi::call<s32>(0x021EC508, arg1), arg2, arg3, arg4, arg5, arg6);
    }
}

VERIFY(0x0212E780, func_0212E780);
