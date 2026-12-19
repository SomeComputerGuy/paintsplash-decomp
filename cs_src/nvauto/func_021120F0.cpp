#include "paintsplash.h"
#include "Class_021120F0.h"
#include "g_globals.h"

static u8 func_021120F0(Class_021120F0* arg0)
{
    PAINTSPLASH_FUNC(0x021120F0, u8, arg0);
    f32 temp_f0;
    f32 temp_f13;
    u8 var_r0;

    temp_f13 = g_1001395C.get(); var_r0 = 0u;
    if (arg0->field_0x0.get() == temp_f13) {
        temp_f0 = g_100154C4.get();
        if (arg0->field_0x4.get() == temp_f0 && arg0->field_0x8.get() == temp_f0 && arg0->field_0xC.get() == temp_f0 && arg0->field_0x10.get() == temp_f0 && arg0->field_0x14.get() == temp_f13 && arg0->field_0x18.get() == temp_f0 && arg0->field_0x1C.get() == temp_f0 && arg0->field_0x20.get() == temp_f0 && arg0->field_0x24.get() == temp_f0 && arg0->field_0x28.get() == temp_f13 && arg0->field_0x2C.get() == temp_f0) {
            var_r0 = 1u;
        }
    }
    return var_r0;
}

VERIFY(0x021120F0, func_021120F0);
