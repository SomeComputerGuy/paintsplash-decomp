#include "paintsplash.h"
#include "g_globals.h"

static void func_02550710()
{
    PAINTSPLASH_FUNC(0x02550710, void);
    s32 iVar1;

    iVar1 = gabi::load<s32>((u32)(gabi::load<s32>((u32)((s32)g_100B5EEC.get() + 0x188)) + 4));
    if (iVar1 != 0 && ((iVar1 = gabi::call<s32>(0x02375E90, iVar1, 0x10077dec)), iVar1 != 0)) {
        gabi::call<void>(0x0236F670, iVar1);
    }
    return;
}

VERIFY(0x02550710, func_02550710);
