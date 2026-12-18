#include "paintsplash.h"

static void func_0242D66C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0242D66C, void, arg0);
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r4;
    s32 callRet0;

    temp_r4 = gabi::load<s32>(arg0 + 0x5C);
    gabi::store<s8>(arg0 + 0x6C, (s8)1);
    if (temp_r4 < 0 || ((temp_r0 = gabi::load<s32>(arg0 + 4)), temp_r0 == 0 != 0) || (u32)temp_r4 >= (u32)(gabi::load<s32>(arg0 + 8) - temp_r0 >> 2)) {
        return;
    }
    callRet0 = gabi::call<s32>(0x02130128, arg0, temp_r4);
    temp_r11 = gabi::load<s32>(callRet0);
    if (temp_r11 != 0 && (gabi::call<s32>(0x02425C20, temp_r11) != 0 || gabi::load<s32>(temp_r11 + 0x120) != 0)) {
        gabi::store<f32>(arg0 + 0xBC, gabi::load<f32>(0x100464D4u));
        gabi::call<void>(0x0242D518, arg0);
    }
}

VERIFY(0x0242D66C, func_0242D66C);
