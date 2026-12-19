#include "paintsplash.h"
#include "Class_02113EE4.h"

static s32 func_02113EE4(Class_02113EE4* arg0)
{
    PAINTSPLASH_FUNC(0x02113EE4, s32, arg0);
    u32 temp_r11;

    temp_r11 = arg0->field_0x8.get();
    switch (temp_r11) {
    case 1:
        arg0->field_0x8 = 2u;
    case 2:
        if (gabi::call<s32>(0x02113E68, gabi::ea(arg0) + 0x10) == 0) {
            gabi::call<s32>(0x02113EA4, gabi::ea(arg0) + 0x10);
            arg0->field_0x8 = 0u;
            return 1;
        }
        return 0;
    default:
        return 0;
    }
}

VERIFY(0x02113EE4, func_02113EE4);
