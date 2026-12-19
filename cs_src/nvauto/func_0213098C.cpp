#include "paintsplash.h"
#include "Class_0213098C.h"
#include "g_globals.h"

static void func_0213098C(Class_0213098C* arg0)
{
    PAINTSPLASH_FUNC(0x0213098C, void, arg0);
    f32 temp_f0;
    s32 var_ctr;
    u32 var_r12;

    temp_f0 = g_100175B8.get(); var_r12 = (u32)(gabi::ea(arg0) + 0x14);
    gabi::store<s32>(gabi::ea(arg0) + 0x10, 0); gabi::store<s32>(gabi::ea(arg0) + 0x34, 0); var_ctr = 3; gabi::store<f32>(gabi::ea(arg0) + 0x14, temp_f0);
    do {
        gabi::store<f32>(var_r12 + 0x14, temp_f0); gabi::store<f32>(var_r12 + 4, temp_f0);
        var_r12 += 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
    gabi::store<f32>(gabi::ea(arg0) + 0x24, temp_f0);
}

VERIFY(0x0213098C, func_0213098C);
