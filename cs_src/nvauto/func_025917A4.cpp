#include "paintsplash.h"
#include "Class_025917A4.h"
#include "g_globals.h"

static u8 func_025917A4(Class_025917A4* arg0)
{
    PAINTSPLASH_FUNC(0x025917A4, u8, arg0);
    f32 temp_f0;
    s32 var_r0;
    u32 temp_r31;

    temp_r31 = arg0->field_0x0.get();
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    if (temp_r31 != 0u) {
        temp_f0 = g_10083AEC.get();
        var_r0 = 0;
        if (gabi::load<f32>(temp_r31 + 0x50) == temp_f0 && gabi::load<f32>(temp_r31 + 0x54) == temp_f0 && gabi::load<f32>(temp_r31 + 0x58) == temp_f0) {
            var_r0 = 1;
        }
        return (u8)(var_r0 ^ 1);
    }
    return 0u;
}

VERIFY(0x025917A4, func_025917A4);
