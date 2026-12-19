#include "paintsplash.h"
#include "Class_025FF15C.h"

static void func_025FF15C(Class_025FF15C* arg0)
{
    PAINTSPLASH_FUNC(0x025FF15C, void, arg0);
    u32 temp_r11;

    if ((s32)arg0->field_0x10C.get() == 0) {
        gabi::call<s32>(0x0263198C, gabi::ea(arg0) + 8);
        if ((s32)arg0->field_0x10D.get() != 0) {
            temp_r11 = arg0->field_0x104.get();
            if (temp_r11 != 0u) {
                gabi::store<s8>(temp_r11 + 0xE4, (s8)1);
            }
        }
    }
}

VERIFY(0x025FF15C, func_025FF15C);
