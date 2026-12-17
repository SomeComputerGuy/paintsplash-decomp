#include "paintsplash.h"

static u8 func_0224B254(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0224B254, u8, arg0, arg1);
    s32 temp_r3;
    u32 temp_r30;

    temp_r30 = (u32)(arg1 + 0x118);
    if (gabi::call<s32>(0x022A48BC, gabi::load<s32>(0x100B5F24u)) == 0) {
        return 0u;
    }
    if ((s32)gabi::load<u8>(arg1 + 0x118) != 0) {
        if ((s32)gabi::load<u8>(temp_r30 + 1) != 0) {
        } else {
            goto block_6;
        }
    } else {
        gabi::store<u8>(arg1 + 0x118, 1u);
        temp_r3 = gabi::call<s32>(0x022B6740, gabi::load<s32>(0x100B5EECu));
        gabi::store<u8>(temp_r30 + 1, (u8)temp_r3);
        if (temp_r3 == 0) {
block_6:
            if (gabi::call<s32>(0x022B6740, gabi::load<s32>(0x100B5EECu)) != 0) {
                gabi::store<u8>(temp_r30 + 2, 1u);
            }
        }
    }
    gabi::store<u8>(temp_r30 + 1, (u8)gabi::call<s32>(0x022B6740, gabi::load<s32>(0x100B5EECu)));
    return gabi::load<u8>(temp_r30 + 2);
}

VERIFY(0x0224B254, func_0224B254);
