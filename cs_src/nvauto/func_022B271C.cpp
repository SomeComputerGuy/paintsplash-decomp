#include "paintsplash.h"
#include "Class_022B271C.h"
#include "g_globals.h"

static u8 func_022B271C(Class_022B271C* arg0)
{
    PAINTSPLASH_FUNC(0x022B271C, u8, arg0);
    s32 temp_r3;
    u8 var_r31;

    if (gabi::call<s32>(0x022C02BC, (s32)arg0->field_0x64.get(), 7) != 0) {
        return 0u;
    }
    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    var_r31 = 0u;
    if (temp_r3 != 0 && gabi::call<s32>(0x02322680, temp_r3) != 0) {
        var_r31 = 1u;
    }
    return var_r31;
}

VERIFY(0x022B271C, func_022B271C);
