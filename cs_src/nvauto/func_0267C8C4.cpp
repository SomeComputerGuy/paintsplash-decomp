#include "paintsplash.h"
#include "Class_0267C8C4.h"

static s32 func_0267C8C4(Class_0267C8C4* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0267C8C4, s32, arg0, arg1, arg2);
    u32 temp_r11;
    s32 temp_r0;
    u32 temp_r12;
    u32 temp_r12_2;

    temp_r0 = (s32)arg0->field_0x14.get();
    if (temp_r0 == -1) {
        return -5;
    }
    temp_r11 = gabi::load<u32>((s32)arg0->field_0xC.get() + temp_r0 * 0x10);
    if (gabi::load<s32>(temp_r11) <= arg1) {
        return -1;
    }
    temp_r12 = temp_r11 + arg1 * 4;
    temp_r12_2 = temp_r12 + 4; gabi::store<u8>(arg2, gabi::load<u8>(temp_r12 + 4));
    gabi::store<u8>(arg2 + 1, gabi::load<u8>(temp_r12_2 + 1));
    gabi::store<u8>(arg2 + 2, gabi::load<u8>(temp_r12_2 + 2));
    gabi::store<u8>(arg2 + 3, gabi::load<u8>(temp_r12_2 + 3));
    return 0;
}

VERIFY(0x0267C8C4, func_0267C8C4);
