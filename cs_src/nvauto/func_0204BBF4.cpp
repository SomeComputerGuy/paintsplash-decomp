#include "paintsplash.h"
#include "Class_0204BBF4.h"

static void func_0204BBF4(Class_0204BBF4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0204BBF4, void, arg0, arg1);
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r12;
    u32 temp_r12_2;

    temp_r11 = arg0->field_0x2C.get(); temp_r12 = arg0->field_0x30.get();
    if ((u32)arg1 == temp_r11) {
        arg0->field_0x2C = (u32)gabi::load<s32>(temp_r11);
    }
    if ((u32)arg1 == temp_r12) {
        arg0->field_0x30 = gabi::load<u32>(temp_r12 + 4);
    }
    temp_r11_2 = gabi::load<u32>(arg1 + 4);
    if (temp_r11_2 != 0u) {
        gabi::store<u32>(temp_r11_2, gabi::load<u32>(arg1));
    }
    temp_r12_2 = gabi::load<u32>(arg1);
    if (temp_r12_2 != 0u) {
        gabi::store<u32>(temp_r12_2 + 4, gabi::load<u32>(arg1 + 4));
    }
    gabi::store<u32>(arg1, 0u); gabi::store<u32>(arg1 + 4, 0u);
}

VERIFY(0x0204BBF4, func_0204BBF4);
