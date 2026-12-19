#include "paintsplash.h"

static void func_02034E50(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x02034E50, void, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 var_r0;
    u32 temp_r7_2;
    u32 temp_r3;
    u32 temp_r7;
    u32 temp_r9;

    temp_r7 = gabi::load<u32>(arg0 + 0xC);
    if (arg5 != 0) {
        gabi::store<s8>(temp_r7 + 0x1F80, (s8)1);
        gabi::store<s32>(gabi::load<u32>(arg0 + 0xC) + 0x1FA8, arg4);
        gabi::store<s32>(gabi::load<u32>(arg0 + 0xC) + 0x1FA4, arg3);
        gabi::call<void>(0x020FBD80, (s32)(gabi::load<u32>(arg0 + 0xC) + 0x1F84), arg2);
        gabi::call<void>(0x020FBD80, (s32)(gabi::load<u32>(arg0 + 0xC) + 0x1F94), arg1);
        return;
    }
    gabi::store<s8>(temp_r7 + 0x1F80, (s8)0);
    if ((s32)gabi::load<u8>(arg0 + 8) == 0) {
        temp_r3 = gabi::load<u32>(arg0 + 0xC);
        temp_r9 = (u32)(gabi::load<s32>(temp_r3) + 0x40); temp_r7_2 = gabi::load<u32>(arg2);
        if (gabi::load<u32>(arg1) <= 0xB) {
            var_r0 = arg1 + 4;
            if (temp_r7_2 > 0xB) {
                goto block_5;
            }
            goto block_7;
        }
        var_r0 = gabi::load<s32>(arg1 + 4);
        if (temp_r7_2 <= 0xB) {
block_7:
            gabi::call_ptr<void>(gabi::load<u32>(temp_r9 + 4), temp_r3, var_r0, arg3, arg4, 2, arg2 + 4);
        } else {
block_5:
            gabi::call_ptr<void>(gabi::load<u32>(temp_r9 + 4), temp_r3, var_r0, arg3, arg4, 2, gabi::load<s32>(arg2 + 4));
        }
    }
}

VERIFY(0x02034E50, func_02034E50);
