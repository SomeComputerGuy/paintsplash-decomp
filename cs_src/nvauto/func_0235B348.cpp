#include "paintsplash.h"

static void func_0235B348(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0235B348, void, arg0, arg1, arg2, arg3);
    if (gabi::load<s8>((u32)(arg0 + 0x4c)) != '\0') {
        gabi::store<u8>((u32)(arg0 + 0x4c), 0u);
        gabi::store<u8>((u32)(arg0 + 0x60), 1u);
    }
    if (gabi::load<s32>((u32)(arg0 + 0x50)) != arg1) {
        gabi::store<s32>((u32)(arg0 + 0x50), arg1);
        gabi::store<u8>((u32)(arg0 + 0x60), 1u);
    }
    if (gabi::load<s32>((u32)(arg0 + 0x54)) != arg2) {
        gabi::store<s32>((u32)(arg0 + 0x54), arg2);
        gabi::store<u8>((u32)(arg0 + 0x60), 1u);
    }
    if (gabi::load<s32>((u32)(arg0 + 0x5c)) == arg3) {
        return;
    }
    gabi::store<s32>((u32)(arg0 + 0x5c), arg3);
    gabi::store<u8>((u32)(arg0 + 0x60), 1u);
    return;
}

VERIFY(0x0235B348, func_0235B348);
