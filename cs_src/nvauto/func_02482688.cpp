#include "paintsplash.h"
#include "g_globals.h"

static u32 func_02482688(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02482688, u32, arg0, arg1, arg2);
    s32 iVar1;
    s32 iVar2;
    s32 arg1_00;

    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    iVar2 = gabi::call<s32>(0x0211E564, arg0);
    iVar2 = gabi::call<s32>(0x02221764, (s32)g_100B5F58.get(), iVar2);
    if (arg1 == 0) {
        arg2 = (s32)-0x80000000u;
    }
    if (arg2 < iVar2) {
        arg1_00 = gabi::call<s32>(0x0211E564, arg0);
        gabi::call<void>(0x022217AC, (s32)g_100B5F58.get(), arg1_00, iVar2 + -1);
        gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
        return 1u;
    }
    return 0u;
}

VERIFY(0x02482688, func_02482688);
