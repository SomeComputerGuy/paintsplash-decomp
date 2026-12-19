#include "paintsplash.h"
#include "Class_020F96F4.h"

static void func_020F96F4(Class_020F96F4* arg0)
{
    PAINTSPLASH_FUNC(0x020F96F4, void, arg0);
    u32 temp_r11;
    u32 temp_r12;
    u32 temp_r12_2;

    temp_r12 = arg0->field_0x10.get();
    if (temp_r12 != 0u) {
        if (gabi::load<u32>(temp_r12 + 0x1C) == (u32)gabi::ea(arg0)) {
            gabi::store<u32>(temp_r12 + 0x1C, arg0->field_0x14.get());
        }
        if (gabi::load<u32>(arg0->field_0x10.get() + 0x20) == (u32)gabi::ea(arg0)) {
            gabi::store<u32>(arg0->field_0x10.get() + 0x20, arg0->field_0x18.get());
        }
    }
    temp_r12_2 = arg0->field_0x14.get();
    if ((s32)temp_r12_2 != 0) {
        gabi::store<u32>(temp_r12_2 + 0x18, arg0->field_0x18.get());
    }
    temp_r11 = arg0->field_0x18.get();
    if ((s32)temp_r11 != 0) {
        gabi::store<u32>(temp_r11 + 0x14, arg0->field_0x14.get());
    }
    gabi::store<u32>(gabi::ea(arg0) + 0x10, 0u);
    gabi::store<u32>(gabi::ea(arg0) + 0x14, 0u);
    gabi::store<u32>(gabi::ea(arg0) + 0x18, 0u);
}

VERIFY(0x020F96F4, func_020F96F4);
