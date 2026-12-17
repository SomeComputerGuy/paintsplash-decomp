#include "paintsplash.h"

static void func_023075A8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023075A8, void, arg0);
    u32 temp_r0;

    temp_r0 = gabi::load<u32>(arg0 + 0xC);
    if (temp_r0 >= 1) {
        if (temp_r0 != 1) {
            if (temp_r0 >= 3) {
                if (temp_r0 != 3) {
                    if (gabi::load<s32>(arg0 + 0x1C) != 0) {
                        goto block_13;
                    }
                } else {
                    gabi::call<s32>(0x02307550, arg0);
                    if (gabi::load<s32>(arg0 + 0x1C) != 0) {
                        goto block_13;
                    }
                }
            } else {
                gabi::call<s32>(0x0230747C, arg0);
                if (gabi::load<s32>(arg0 + 0x1C) != 0) {
                    goto block_13;
                }
            }
        } else {
            gabi::call<s32>(0x02307354, arg0);
            if (gabi::load<s32>(arg0 + 0x1C) != 0) {
                goto block_13;
            }
        }
    } else {
        gabi::call<s32>(0x023071F4, arg0);
        if (gabi::load<s32>(arg0 + 0x1C) != 0) {
block_13:
            gabi::call<s32>(0x022F2E74, gabi::load<s32>(arg0 + 0x1C));
        }
    }
}

VERIFY(0x023075A8, func_023075A8);
