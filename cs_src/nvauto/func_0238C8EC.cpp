#include "paintsplash.h"
#include "Class_0238C8EC.h"

static s32 func_0238C8EC(Class_0238C8EC* arg0)
{
    PAINTSPLASH_FUNC(0x0238C8EC, s32, arg0);
    s32 var_r0;
    u32 temp_r11;

    temp_r11 = arg0->field_0x2C.get();
    var_r0 = 0;
    if (temp_r11 != 0u && ((s32)arg0->field_0x84.get() & 1 && (s32)gabi::load<u16>(temp_r11 + 0x1C) != 0 || (s32)arg0->field_0x84.get() & 4 && (s32)gabi::load<u16>(temp_r11 + 0x20) != 0 || (s32)arg0->field_0x84.get() & 2 && (s32)gabi::load<u16>(temp_r11 + 0x1E) != 0 || (s32)arg0->field_0x88.get() & 0x80000000u)) {
        var_r0 = 1;
    }
    return var_r0;
}

VERIFY(0x0238C8EC, func_0238C8EC);
