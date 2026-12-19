#include "paintsplash.h"
#include "g_globals.h"

static void func_02550404()
{
    PAINTSPLASH_FUNC(0x02550404, void);
    s32 iVar1;

    iVar1 = gabi::load<s32>((u32)(gabi::load<s32>((u32)((s32)g_100B5EEC.get() + 0x188)) + 4));
    if (iVar1 != 0 && ((iVar1 = gabi::call<s32>(0x02375E90, iVar1, 0x10077dac)), iVar1 != 0)) {
        gabi::store<u8>((u32)(iVar1 + 8), 1u);
    }
    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    return;
}

VERIFY(0x02550404, func_02550404);
