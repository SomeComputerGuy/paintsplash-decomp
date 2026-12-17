#include "paintsplash.h"

static void func_0217BF88(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0217BF88, void, arg0);
    u32 temp_r0;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        temp_r0 = gabi::load<u32>(arg0 + 0x4E4);
        if (temp_r0 != 1) {
            if (temp_r0 != 2) {
                gabi::call<s32>(0x0217AE1C, arg0);
                return;
            }
            gabi::call<s32>(0x0217BB04, arg0);
            gabi::call<s32>(0x0217AE1C, arg0);
        } else {
            gabi::call<s32>(0x0217BB4C, arg0);
            gabi::call<s32>(0x0217AE1C, arg0);
        }
    }
}

VERIFY(0x0217BF88, func_0217BF88);
