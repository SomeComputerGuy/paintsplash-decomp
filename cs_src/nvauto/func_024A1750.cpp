#include "paintsplash.h"
#include "g_globals.h"

static void func_024A1750()
{
    PAINTSPLASH_FUNC(0x024A1750, void);
    u32 piVar1;
    s32 iVar2;

    iVar2 = gabi::load<s32>((u32)((s32)g_100B5F40.get() + 0x98));
    if (gabi::load<s32>((u32)(iVar2 + 0x828)) == 0 && gabi::load<s32>((u32)(iVar2 + 0x82c)) == 0 || ((piVar1 = gabi::call<u32>(0x02414A40, iVar2 + 0x828)), piVar1 == 0x0u)) {
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(0x00000004u) + 0x44)));
        iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<u32>((u32)(iVar2 + 0x14), 1u);
    } else {
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(piVar1) + 4)) + 0x44)));
        iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<u32>((u32)(iVar2 + 0x14), 1u);
    }
    return;
}

VERIFY(0x024A1750, func_024A1750);
