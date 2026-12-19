#include "paintsplash.h"
#include "g_globals.h"

static void func_024B3478(s32 arg0, f32 arg1)
{
    PAINTSPLASH_FUNC(0x024B3478, void, arg0, arg1);
    s32 iVar1;
    f64 dVar2;

    dVar2 = (f64)arg1; iVar1 = gabi::load<s32>((u32)(gabi::load<s32>((u32)((s32)g_100B5F40.get() + 0x7c)) + 0x24));
    if (iVar1 != 0 && ((iVar1 = gabi::call<s32>(0x02375E90, iVar1, 0x10058a70)), iVar1 != 0)) {
        gabi::call<void>(0x0236A2A0, iVar1, arg0, (f32)dVar2);
    }
    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    return;
}

VERIFY(0x024B3478, func_024B3478);
