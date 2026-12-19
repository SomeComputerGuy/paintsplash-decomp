#include "paintsplash.h"
#include "g_globals.h"

static f32 func_025690DC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025690DC, f32, arg0);
    s32 temp_r0;
    s32 var_r31;
    u32 temp_r12;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    temp_r12 = gabi::load<u32>(gabi::call<s32>(0x0226DBCC, arg0) + 0x97C);
    if (temp_r12 != 0u) {
        temp_r0 = gabi::load<s32>(temp_r12 + 0x6C);
        var_r31 = 0x3E8;
        if (temp_r0 != 0) {
            var_r31 = temp_r0;
        }
        return (f32)(f64)(var_r31 + gabi::call<s32>(0x02413CF0, 0x1F4));
    }
    return g_1007B908.get();
}

VERIFY(0x025690DC, func_025690DC);
