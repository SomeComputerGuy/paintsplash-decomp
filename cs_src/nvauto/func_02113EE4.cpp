#include "paintsplash.h"

static s32 func_02113EE4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02113EE4, s32, arg0);
    u32 temp_r11;

    temp_r11 = gabi::load<u32>(arg0 + 8);
    switch (temp_r11) {
    case 1:
        gabi::store<u32>(arg0 + 8, 2u);
    case 2:
        if (gabi::call<s32>(0x02113E68, arg0 + 0x10) == 0) {
            gabi::call<s32>(0x02113EA4, arg0 + 0x10);
            gabi::store<u32>(arg0 + 8, 0u);
            return 1;
        }
        return 0;
    default:
        return 0;
    }
}

VERIFY(0x02113EE4, func_02113EE4);
