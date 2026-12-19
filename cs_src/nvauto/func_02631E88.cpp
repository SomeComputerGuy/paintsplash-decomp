#include "paintsplash.h"
#include "Class_02631F14.h"

static s32 func_02631E88(Class_02631F14* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02631E88, s32, arg0, arg1);
    u32 temp_r11;
    s32 temp_r0;

    temp_r0 = (s32)arg0->field_0x30.get();
    if (temp_r0 != 0 && (s32)arg0->field_0x34.get() - temp_r0 >> 2 != 0) {
        temp_r11 = gabi::load<u32>(gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x10) + 0x78);
        if (temp_r11 != 0u) {
            return ~gabi::load<s32>(gabi::load<s32>(temp_r11) + (arg1 << 8) + 0xBC) != 0;
        }
    }
    return 0;
}

VERIFY(0x02631E88, func_02631E88);
