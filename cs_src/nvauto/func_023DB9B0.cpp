#include "paintsplash.h"

static u8 func_023DB9B0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023DB9B0, u8, arg0);
    s32 temp_r0;
    u8 var_r3;

    var_r3 = gabi::load<u8>(arg0 + 0x10);
    if ((s32)var_r3 == 0) {
        temp_r0 = gabi::load<s32>(arg0 + 0xC);
        if (temp_r0 != 0) {
            if (gabi::call<s32>(0x0233A9A8, temp_r0) == 0) {
                return gabi::load<u8>(arg0 + 0x10);
            }
            gabi::call<s32>(0x023DAF24, arg0, gabi::load<s32>(arg0 + 0xC), 1);
            var_r3 = 1u;
            gabi::store<u8>(arg0 + 0x10, 1u);
            return var_r3;
        }
    }
    return var_r3;
}

VERIFY(0x023DB9B0, func_023DB9B0);
