#include "paintsplash.h"
#include "Class_02636878.h"

static void func_02636878(Class_02636878* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02636878, void, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r27;
    s32 temp_r3_3;
    s8 temp_r3;
    s8 temp_r3_2;
    u32 temp_r11;

    temp_r11 = arg0->field_0x0.get();
    if (temp_r11 != 0u) {
        temp_r27 = gabi::load<s32>(gabi::load<u32>(temp_r11 + 0x18));
        temp_r3 = (s8)gabi::call<s32>(0x023C3418, temp_r27, (s32)(u8)arg1);
        gabi::store<s8>(temp_r27 + 4, temp_r3);
        gabi::store<s8>(temp_r27, temp_r3);
        temp_r3_2 = (s8)gabi::call<s32>(0x023C3418, temp_r27, (s32)(u8)arg2);
        gabi::store<s8>(temp_r27 + 5, temp_r3_2);
        gabi::store<s8>(temp_r27 + 1, temp_r3_2);
        temp_r3_3 = gabi::call<s32>(0x023C3418, temp_r27, (s32)(u8)arg3);
        gabi::store<s8>(temp_r27 + 3, (s8)arg4);
        gabi::store<s8>(temp_r27 + 6, (s8)temp_r3_3);
        gabi::store<s8>(temp_r27 + 7, (s8)arg4);
        gabi::store<s8>(temp_r27 + 2, (s8)temp_r3_3);
    }
}

VERIFY(0x02636878, func_02636878);
