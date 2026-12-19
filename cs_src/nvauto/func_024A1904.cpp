#include "paintsplash.h"
#include "g_globals.h"

static void func_024A1904(f32 arg0, f32 arg1)
{
    PAINTSPLASH_FUNC(0x024A1904, void, arg0, arg1);
    u32 piVar1;
    s32 iVar2;
    f64 dVar3;
    f64 dVar4;

    dVar4 = (f64)arg1; dVar3 = (f64)arg0; iVar2 = gabi::load<s32>((u32)((s32)g_100B5F40.get() + 0x98));
    if (gabi::load<s32>((u32)(iVar2 + 0x878)) == 0 && gabi::load<s32>((u32)(iVar2 + 0x87c)) == 0 || ((piVar1 = gabi::call<u32>(0x02414A40, iVar2 + 0x878)), piVar1 == 0x0u)) {
        gabi::call<void>(0x02152464, 0, 0, (f32)dVar3, (f32)dVar4);
        iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<u32>((u32)(iVar2 + 0x14), 1u);
    } else {
        gabi::call<void>(0x02152464, gabi::load<s32>(piVar1), 0, (f32)dVar3, (f32)dVar4);
        iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<u32>((u32)(iVar2 + 0x14), 1u);
    }
    return;
}

VERIFY(0x024A1904, func_024A1904);
