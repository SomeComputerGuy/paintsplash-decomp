#include "paintsplash.h"

static void func_0235A71C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0235A71C, void, arg0, arg1, arg2, arg3, arg4);
    if (arg1 != gabi::load<s32>((u32)(arg0 + 0xe0))) {
        gabi::store<s32>((u32)(arg0 + 0xe0), arg1);
        gabi::store<u8>((u32)(arg0 + 0xf4), 1u);
    }
    if (arg2 != gabi::load<s32>((u32)(arg0 + 0xe4))) {
        gabi::store<s32>((u32)(arg0 + 0xe4), arg2);
        gabi::store<u8>((u32)(arg0 + 0xf4), 1u);
    }
    if (arg3 != gabi::load<s32>((u32)(arg0 + 0xe8))) {
        gabi::store<s32>((u32)(arg0 + 0xe8), arg3);
        gabi::store<u8>((u32)(arg0 + 0xf4), 1u);
    }
    if (arg4 == gabi::load<s32>((u32)(arg0 + 0xec))) {
        return;
    }
    gabi::store<s32>((u32)(arg0 + 0xec), arg4);
    gabi::store<u8>((u32)(arg0 + 0xf4), 1u);
    return;
}

VERIFY(0x0235A71C, func_0235A71C);
