#include "paintsplash.h"

static s32 func_020F9314(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020F9314, s32, arg0);
    s32 temp_r10;
    u32 temp_r3;

    temp_r3 = gabi::call_ptr<u32>(gabi::load<u32>(0x100B3334u), 0xC);
    if (temp_r3 != 0u) {
        temp_r10 = gabi::load<s32>(arg0);
        gabi::store<s32>(temp_r3 + 8, 0x10011A1C); gabi::store<s32>(temp_r3 + 4, 0); gabi::store<s32>(temp_r3, temp_r10);
        return (s32)temp_r3;
    }
    return 0;
}

VERIFY(0x020F9314, func_020F9314);
