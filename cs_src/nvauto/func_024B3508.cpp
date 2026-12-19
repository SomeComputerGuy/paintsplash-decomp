#include "paintsplash.h"
#include "g_globals.h"

static void func_024B3508(f32 arg0, f32 arg1, f32 arg2, f32 arg3)
{
    PAINTSPLASH_FUNC(0x024B3508, void, arg0, arg1, arg2, arg3);
    s32 iVar1;
    f64 dVar2;
    f64 dVar3;
    f64 dVar4;
    f64 dVar5;

    dVar4 = (f64)arg2; dVar3 = (f64)arg1; dVar5 = (f64)arg3; dVar2 = (f64)arg0; iVar1 = gabi::load<s32>((u32)(gabi::load<s32>((u32)((s32)g_100B5F40.get() + 0x7c)) + 0x24));
    if (iVar1 != 0 && ((iVar1 = gabi::call<s32>(0x02375E90, iVar1, 0x10058a7c)), iVar1 != 0)) {
        gabi::call<void>(0x0236A30C, iVar1, (f32)dVar2, (f32)dVar3, (f32)dVar4, (f32)dVar5);
    }
    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    return;
}

VERIFY(0x024B3508, func_024B3508);
