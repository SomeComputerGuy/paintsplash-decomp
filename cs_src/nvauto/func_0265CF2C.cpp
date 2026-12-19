#include "paintsplash.h"
#include "Class_0265CF2C.h"
#include "g_globals.h"

static u8 func_0265CF2C(Class_0265CF2C* arg0)
{
    PAINTSPLASH_FUNC(0x0265CF2C, u8, arg0);
    s32 temp_r0;
    u8 var_r31;

    temp_r0 = gabi::load<s32>(arg0->field_0x44.get());
    var_r31 = 1u;
    switch (temp_r0) {
    case 3:
    case 4:
        break;
    case 5:
        if (gabi::call<s32>(0x0222199C, (s32)g_100B5F58.get(), 0x10094FE4) != 0) {
            default:
                var_r31 = 0u;
        }
        break;
    }
    return var_r31;
}

VERIFY(0x0265CF2C, func_0265CF2C);
