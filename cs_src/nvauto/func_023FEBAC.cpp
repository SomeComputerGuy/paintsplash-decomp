#include "paintsplash.h"
#include "g_globals.h"

static void func_023FEBAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023FEBAC, void, arg0);
    s32 var_ctr;
    u32 var_r5;

    var_r5 = (u32)(arg0 + 0x4175B8);
    var_ctr = 0x14;
    do {
        gabi::store<f32>(var_r5 + 4, (f32)(f64)((s32)g_100B5618.get() + (s32)g_100B561C.get()));
        var_r5 += 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
}

VERIFY(0x023FEBAC, func_023FEBAC);
