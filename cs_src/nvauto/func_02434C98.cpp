#include "paintsplash.h"

static s32 func_02434C98(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02434C98, s32, arg0, arg1);
    s32 temp_r12_2;
    u8 temp_r0;
    u8 temp_r12;

    gabi::call<void>(0xC0004708);
    temp_r0 = gabi::load<u8>(arg0 + 0x41);
    if (temp_r0 >= 1) {
        if (temp_r0 != 1) {
            if (temp_r0 > 3) {
                gabi::call<void>(0xC00047B0, arg0);
                return 0;
            }
            temp_r12 = gabi::load<u8>(arg0 + 0x40);
            if ((s32)temp_r12 != 3) {
                temp_r12_2 = temp_r12 | (u8)arg1;
                gabi::store<u8>(arg0 + 0x40, (u8)temp_r12_2);
                if (temp_r12_2 == 3) {
                    goto block_8;
                }
            }
            gabi::call<void>(0xC00047B0, arg0);
            return 1;
        }
        gabi::store<u8>(arg0 + 0x40, (u8)arg1);
        if ((s32)(u8)arg1 == 3) {
block_8:
            gabi::store<u8>(arg0 + 0x41, 4u);
        }
        gabi::call<void>(0xC00047B0, arg0);
        return 1;
    }
    gabi::call<void>(0xC00047B0, arg0);
    return 0;
}

VERIFY(0x02434C98, func_02434C98);
