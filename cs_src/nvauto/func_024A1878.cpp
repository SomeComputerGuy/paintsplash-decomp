#include "paintsplash.h"
#include "g_globals.h"

static void func_024A1878()
{
    PAINTSPLASH_FUNC(0x024A1878, void);
    u32 piVar1;
    s32 iVar2;

    iVar2 = gabi::load<s32>((u32)((s32)g_100B5F40.get() + 0x98));
    if (gabi::load<s32>((u32)(iVar2 + 0x818)) == 0 && gabi::load<s32>((u32)(iVar2 + 0x81c)) == 0 || ((piVar1 = gabi::call<u32>(0x02414A40, iVar2 + 0x818)), piVar1 == 0x0u)) {
        gabi::call<void>(0x0214BF7C, 0, 7);
        iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<u32>((u32)(iVar2 + 0x14), 1u);
    } else {
        gabi::call<void>(0x0214BF7C, gabi::load<s32>(piVar1), 7);
        iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<u32>((u32)(iVar2 + 0x14), 1u);
    }
    return;
}

VERIFY(0x024A1878, func_024A1878);
