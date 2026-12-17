#include "paintsplash.h"

static void func_022DB684(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DB684, void, arg0);
    u32 temp_r5;
    u32 temp_r10;

    temp_r10 = gabi::load<u32>(arg0 + 0x9A0);
    if ((s32)gabi::load<u8>(arg0 + 0x8A8) == 0 && (temp_r10 == 0u || ((temp_r5 = gabi::load<u32>(temp_r10 + 0x38)), temp_r5 == 0u != 0) || (s32)gabi::load<u8>(temp_r5) == 0 || (gabi::call<void>(0x02267370, arg0, gabi::load<s32>(temp_r10 + 0x34), (s32)temp_r5, (s32)gabi::load<u8>(temp_r10 + 0x3C), 0), gabi::call<s32>(0x0225A624, arg0) == 0 == 0))) {
        gabi::store<u8>(arg0 + 0x8A8, 1u);
    }
}

VERIFY(0x022DB684, func_022DB684);
