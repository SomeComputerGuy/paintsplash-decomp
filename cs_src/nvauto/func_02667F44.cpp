#include "paintsplash.h"
#include "Class_02667F44.h"

static void func_02667F44(Class_02667F44* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02667F44, void, arg0, arg1);
    u32 temp_r10;
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(arg1);
    gabi::store<u32>(arg1, gabi::load<u32>(temp_r12 + 8));
    temp_r11 = gabi::load<u32>(temp_r12 + 8);
    if ((s32)gabi::load<u8>(temp_r11 + 0x21) == 0) {
        gabi::store<s32>(temp_r11 + 4, arg1);
    }
    gabi::store<u32>(temp_r12 + 4, gabi::load<u32>(arg1 + 4));
    temp_r10 = arg0->field_0x4.get();
    if ((u32)arg1 == gabi::load<u32>(temp_r10 + 4)) {
        gabi::store<u32>(temp_r10 + 4, temp_r12);
        gabi::store<u32>(temp_r12 + 8, (u32)arg1);
        gabi::store<u32>(arg1 + 4, temp_r12);
        return;
    }
    temp_r11_2 = gabi::load<u32>(arg1 + 4);
    if ((u32)arg1 == gabi::load<u32>(temp_r11_2 + 8)) {
        gabi::store<u32>(temp_r11_2 + 8, temp_r12);
        gabi::store<u32>(temp_r12 + 8, (u32)arg1);
        gabi::store<u32>(arg1 + 4, temp_r12);
        return;
    }
    gabi::store<u32>(temp_r11_2, temp_r12);
    gabi::store<u32>(temp_r12 + 8, (u32)arg1);
    gabi::store<u32>(arg1 + 4, temp_r12);
}

VERIFY(0x02667F44, func_02667F44);
