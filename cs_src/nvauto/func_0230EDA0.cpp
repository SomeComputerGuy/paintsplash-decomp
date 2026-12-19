#include "paintsplash.h"
#include "Class_0230EDA0.h"
#include "g_globals.h"

static void func_0230EDA0(Class_0230EDA0* arg0)
{
    PAINTSPLASH_FUNC(0x0230EDA0, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (temp_r3 != 0) {
        if (gabi::call<s32>(0x0231C808, temp_r3) != 0) {
            if (gabi::call<s32>(0x023020CC, gabi::call<s32>(0x02306A78, gabi::ea(arg0))) != 0) {
                gabi::call<s32>(0x022634A0, temp_r3, 0, g_10036454.get());
                gabi::call<s32>(0x02264584, temp_r3, 0, gabi::load<f32>(gabi::call<s32>(0x02306A94, gabi::ea(arg0)) + 0x17C));
                arg0->field_0xC = 8;
                return;
            }
            goto block_4;
        }
    } else {
block_4:
        arg0->field_0xC = 9;
    }
}

VERIFY(0x0230EDA0, func_0230EDA0);
