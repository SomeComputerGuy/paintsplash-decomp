#include "paintsplash.h"
#include "Class_023DADDC.h"
#include "g_globals.h"

static s32 func_023DE614(Class_023DADDC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023DE614, s32, arg0, arg1);
    s32 temp_r3;
    s32 var_r31;
    u32 temp_r27;

    gabi::call<void>(0x023DB9B0, gabi::ea(arg0));
    gabi::store<s8>(gabi::ea(arg0) + 0x11, (s8)1); gabi::store<s8>(gabi::ea(arg0) + 0x12, (s8)0); gabi::store<s32>(gabi::ea(arg0) + 8, 0);
    gabi::call<void>(0x023FEC08, gabi::ea(arg0) + 0x140, 0);
    gabi::store<s32>(0x48B44C + gabi::ea(arg0), arg1);
    temp_r27 = (u32)(gabi::ea(arg0) + 0x48B400);
    temp_r3 = gabi::call<s32>(0x02413E40, 0x17C, 4, 0x6C697665);
    var_r31 = temp_r3;
    if (temp_r3 != 0) {
        var_r31 = gabi::call<s32>(0x02396228, temp_r3, arg1);
    }
    gabi::call<void>(0x0237A164, arg1, var_r31);
    gabi::store<s32>(temp_r27 + 0x50, var_r31);
    gabi::call<void>(0x023778A0, var_r31, 0x100413B8);
    if (gabi::load<s32>(0x48B400 + gabi::ea(arg0)) == 0) {
        gabi::call<void>(0x023DE5D0, gabi::ea(arg0), 0);
    }
    gabi::store<s32>(gabi::ea(arg0) + 0x14, 0);
    gabi::store<f32>(gabi::ea(arg0) + 0x18, g_100412E0.get());
    gabi::store<s32>(temp_r27 + 0x4BC, gabi::load<s32>(temp_r27 + 0x4B8));
    gabi::call<void>(0x023F7EE8, (s32)g_100B59F8.get(), (s32)(temp_r27 + 0x4B4));
    if ((s32)g_100D2994.get() == 0) {
        gabi::store<s32>(0x100D2994u, 1);
        gabi::call<void>(0x023DA134, 0x100D2998);
        gabi::call<void>(0x0274626C, 0x100B54A4);
    }
    return 0x100D2998;
}

VERIFY(0x023DE614, func_023DE614);
