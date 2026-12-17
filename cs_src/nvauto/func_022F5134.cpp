#include "paintsplash.h"

static void func_022F5134(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F5134, void, arg0);
    s32 temp_r8;
    s32 temp_r9;
    s32 var_r29;
    s32 var_r31;
    u32 var_r26;
    u32 var_r28;

    if ((s32)gabi::load<u8>(arg0 + 0x3C) == 0 && (s32)gabi::load<u8>(arg0 + 0x3D) != 0) {
        temp_r8 = gabi::load<s32>(arg0 + 0x50); var_r26 = 1u;
        if (temp_r8 != 0) {
            var_r26 = (u32)(temp_r8 - 1);
        }
        var_r28 = 0u; var_r29 = 2; var_r31 = 0;
        do {
            if (var_r28 != var_r26) {
                temp_r9 = arg0 + 0x30;
                gabi::call<void>(0xC0004888, gabi::load<s32>(temp_r9 + var_r31), gabi::load<s32>(temp_r9 + var_r26 * 4), gabi::load<s32>(arg0 + 0x38) << 5);
            }
            var_r29 -= 1;
            var_r28 += 1;
            var_r31 += 4;
        } while (var_r29 != 0);
    }
    gabi::store<u8>(arg0 + 0x3D, 0u);
}

VERIFY(0x022F5134, func_022F5134);
