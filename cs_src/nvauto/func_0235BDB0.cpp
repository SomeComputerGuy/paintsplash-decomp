#include "paintsplash.h"

static void func_0235BDB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x0235BDB0, void, arg0, arg1, arg2, arg3, arg4, arg5);
    if (arg1 != gabi::load<s32>((u32)(arg0 + 0xe4))) {
        gabi::store<s32>((u32)(arg0 + 0xe4), arg1);
        gabi::store<u8>((u32)(arg0 + 0xfc), 1u);
    }
    if (arg2 != gabi::load<s32>((u32)(arg0 + 0xe8))) {
        gabi::store<s32>((u32)(arg0 + 0xe8), arg2);
        gabi::store<u8>((u32)(arg0 + 0xfc), 1u);
    }
    if (arg3 != gabi::load<s32>((u32)(arg0 + 0xf0))) {
        gabi::store<s32>((u32)(arg0 + 0xf0), arg3);
        gabi::store<u8>((u32)(arg0 + 0xfc), 1u);
    }
    if (arg4 != gabi::load<s32>((u32)(arg0 + 0xf8))) {
        gabi::store<s32>((u32)(arg0 + 0xf8), arg4);
        gabi::store<u8>((u32)(arg0 + 0xfc), 1u);
    }
    if (arg5 == gabi::load<s32>((u32)(arg0 + 0x100))) {
        return;
    }
    gabi::store<s32>((u32)(arg0 + 0x100), arg5);
    gabi::store<u8>((u32)(arg0 + 0xfc), 1u);
    return;
}

VERIFY(0x0235BDB0, func_0235BDB0);
