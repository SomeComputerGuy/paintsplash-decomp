#include "paintsplash.h"

static s32 func_0225FA54(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0225FA54, s32, arg0);
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;

loop_1:
    temp_r3 = gabi::load<u32>(arg0 + 0x55C);
    gabi::store<s8>(arg0 + 0x564, (s8)0);
    if (gabi::load<u32>(arg0 + 0x560) != temp_r3) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x28) + 0x2C), temp_r3, arg0);
        temp_r3_2 = gabi::load<u32>(arg0 + 0x560);
        gabi::store<u32>(arg0 + 0x55C, temp_r3_2);
        gabi::store<u32>(arg0 + 0x50C, gabi::load<u32>(arg0 + 0x508));
        gabi::store<u32>(arg0 + 0x508, temp_r3_2);
        gabi::store<s32>(arg0 + 0x514, gabi::load<s32>(arg0 + 0x510));
        gabi::store<s8>(arg0 + 0x518, (s8)1);
        gabi::store<s32>(arg0 + 0x510, gabi::load<s32>(temp_r3_2 + 0x20));
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x28) + 0x14), temp_r3_2, arg0);
        temp_r3_3 = gabi::load<u32>(arg0 + 0x55C);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 0x28) + 0x1C), temp_r3_3, arg0);
        gabi::store<s32>(arg0 + 0x568, 0);
        if ((s32)gabi::load<u8>(arg0 + 0x565) != 0) {
            goto block_5;
        }
    } else {
        temp_r3_4 = gabi::load<u32>(arg0 + 0x55C);
        gabi::store<s8>(arg0 + 0x518, (s8)0);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 0x28) + 0x1C), temp_r3_4, arg0);
        gabi::store<s32>(arg0 + 0x568, 0);
        if ((s32)gabi::load<u8>(arg0 + 0x565) != 0) {
block_5:
            gabi::store<u8>(arg0 + 0x565, 0u);
            goto loop_1;
        }
    }
    return (s32)gabi::load<u32>(arg0 + 0x55C);
}

VERIFY(0x0225FA54, func_0225FA54);
