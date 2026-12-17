#include "paintsplash.h"

static s32 func_025DD38C()
{
    PAINTSPLASH_FUNC(0x025DD38C, s32);
    s32 temp_r3;
    s32 temp_r3_2;

    if ((s32)gabi::load<u8>(0x100B5EB0u) != 0 && (((temp_r3 = gabi::load<s32>(0x100B5F2Cu)), temp_r3 == 0 == 0) && (gabi::call<s32>(0x025C3280, temp_r3) == 0 || gabi::call<s32>(0x025A4438) == 0) || ((temp_r3_2 = gabi::load<s32>(0x100B5EECu)), temp_r3_2 == 0 == 0) && gabi::call<s32>(0x022B4EA0, temp_r3_2) == 0)) {
        return 1;
    }
    return 0;
}

VERIFY(0x025DD38C, func_025DD38C);
