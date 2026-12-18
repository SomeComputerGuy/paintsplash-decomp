#include "paintsplash.h"

static s32 func_02693DE4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02693DE4, s32, arg0, arg1);
    if (arg0 == 32000) {
        return gabi::load<s8>((u32)(arg1 + 0x100b6290)) + 0x10;
    }
    if (arg0 == 0xac44) {
        return gabi::load<s8>((u32)(arg1 + 0x100b62a0)) + 0xc;
    }
    if (arg0 == 48000) {
        return gabi::load<s8>((u32)(arg1 + 0x100b62a0)) + 0xb;
    }
    return 0;
}

VERIFY(0x02693DE4, func_02693DE4);
