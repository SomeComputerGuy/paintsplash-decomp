#include "paintsplash.h"
#include "Class_0246A7F8.h"
#include "g_globals.h"

static u8 func_0246A7F8(Class_0246A7F8* arg0)
{
    PAINTSPLASH_FUNC(0x0246A7F8, u8, arg0);
    f32 temp_f0;
    f32 temp_f13;
    u8 var_r0;

    temp_f13 = g_1004C958.get(); var_r0 = 0u;
    if (arg0->field_0x0.get() == temp_f13) {
        temp_f0 = g_1004C954.get();
        if (arg0->field_0x4.get() == temp_f0 && arg0->field_0x8.get() == temp_f0 && arg0->field_0xC.get() == temp_f0 && arg0->field_0x10.get() == temp_f0 && arg0->field_0x14.get() == temp_f13 && arg0->field_0x18.get() == temp_f0 && arg0->field_0x1C.get() == temp_f0 && arg0->field_0x20.get() == temp_f0 && arg0->field_0x24.get() == temp_f0 && arg0->field_0x28.get() == temp_f13 && arg0->field_0x2C.get() == temp_f0) {
            var_r0 = 1u;
        }
    }
    return var_r0;
}

VERIFY(0x0246A7F8, func_0246A7F8);
