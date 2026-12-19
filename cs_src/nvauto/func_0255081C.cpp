#include "paintsplash.h"
#include "g_globals.h"

static void func_0255081C(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5)
{
    PAINTSPLASH_FUNC(0x0255081C, void, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 iVar1;
    f64 dVar2;
    f64 dVar3;
    f64 dVar4;
    f64 dVar5;
    f64 dVar6;
    f64 dVar7;

    dVar7 = (f64)arg5; dVar6 = (f64)arg4; dVar5 = (f64)arg3; dVar4 = (f64)arg2; dVar3 = (f64)arg1; dVar2 = (f64)arg0; iVar1 = gabi::load<s32>((u32)(gabi::load<s32>((u32)((s32)g_100B5EEC.get() + 0x188)) + 4));
    if (iVar1 != 0 && ((iVar1 = gabi::call<s32>(0x02375E90, iVar1, 0x10077dfc)), iVar1 != 0)) {
        gabi::call<void>(0x0236F714, iVar1, (f32)dVar2, (f32)dVar3, (f32)dVar4, (f32)dVar5, (f32)dVar6, (f32)dVar7);
    }
    return;
}

VERIFY(0x0255081C, func_0255081C);
