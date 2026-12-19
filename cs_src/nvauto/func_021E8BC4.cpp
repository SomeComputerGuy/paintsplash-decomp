#include "paintsplash.h"
#include "Class_021D8504.h"

static s32 func_021E8BC4(Class_021D8504* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021E8BC4, s32, arg0, arg1);
    s32 temp_r11;
    u32 temp_r0;

    temp_r0 = arg0->field_0x50.get(); temp_r11 = (s32)arg0->field_0x54.get();
    if ((u32)arg1 < temp_r0) {
        return (s32)arg0->field_0x74.get() + gabi::load<s32>(arg1 * 4 + temp_r11);
    }
    return (s32)arg0->field_0x74.get() + gabi::load<s32>(temp_r11 + temp_r0 * 4 + -4);
}

VERIFY(0x021E8BC4, func_021E8BC4);
