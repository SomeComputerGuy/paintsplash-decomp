#include "paintsplash.h"
#include "Class_02452DD0.h"
#include "g_globals.h"

static s32 func_02452DD0(Class_02452DD0* arg0)
{
    PAINTSPLASH_FUNC(0x02452DD0, s32, arg0);
    f32 temp_f31;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;

    if ((s32)arg0->field_0x3D.get() != 0 && (((temp_r3 = g_100B5ED8.get()), (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x1C), temp_r3) & 0x10) == 0 == 0) || ((temp_r3_2 = g_100B5EE0.get()), (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x1C), temp_r3_2) & 0x10) == 0 == 0) && (((temp_r3_3 = g_100B5EE0.get()), (temp_f31 = g_1004982C.get()), __builtin_fabsf(gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3_3) + 0x34), temp_r3_3)) > temp_f31 != 0) || ((temp_r3_4 = g_100B5EE0.get()), __builtin_fabsf(gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3_4) + 0x3C), temp_r3_4)) > temp_f31 != 0)))) {
        return 1;
    }
    return 0;
}

VERIFY(0x02452DD0, func_02452DD0);
