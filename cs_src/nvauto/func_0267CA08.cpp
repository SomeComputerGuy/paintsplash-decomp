#include "paintsplash.h"
#include "Class_0267CA64.h"

static s32 func_0267CA08(Class_0267CA64* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0267CA08, s32, arg0, arg1, arg2);
    s32 temp_r0;
    s32 temp_r11;

    temp_r0 = (s32)arg0->field_0x30.get();
    if (temp_r0 == -1 || (s32)gabi::load<u8>(arg1) != 9 || (u32)arg2 >= gabi::load<u16>(arg1 + 2)) {
        return 0;
    }
    temp_r11 = gabi::load<s32>((s32)arg0->mTable0xC.get() + temp_r0 * 0x10);
    return temp_r11 + gabi::load<s32>(temp_r11 + gabi::load<u16>(arg1 + arg2 * 2 + 4) * 4 + 4);
}

VERIFY(0x0267CA08, func_0267CA08);
