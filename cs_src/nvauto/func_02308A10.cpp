#include "paintsplash.h"
#include "Class_02308A10.h"
#include "g_globals.h"

static void func_02308A10(Class_02308A10* arg0)
{
    PAINTSPLASH_FUNC(0x02308A10, void, arg0);
    s32 temp_r3;
    s32 var_r0;

    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    if (temp_r3 != 0) {
        if (gabi::call<s32>(0x022524E0, gabi::call<s32>(0x02264DE4, temp_r3)) != 0) {
            gabi::call<s32>(0x02264204, temp_r3, 0x10035DB4, 0, 0);
            goto block_3;
        }
    } else {
block_3:
        var_r0 = 0xD;
        if ((s32)arg0->field_0x28.get() == 0) {
            var_r0 = 5;
        }
        arg0->field_0xC = (s32)(var_r0);
    }
}

VERIFY(0x02308A10, func_02308A10);
