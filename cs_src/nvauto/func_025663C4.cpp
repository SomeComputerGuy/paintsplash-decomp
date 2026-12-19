#include "paintsplash.h"
#include "g_globals.h"

static u32 func_025663C4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025663C4, u32, arg0);
    s32 iVar1;
    u32 piVar2;
    u32 uVar3;
    u32 uVar4;

    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    uVar4 = (u32)gabi::cntlzw(gabi::load<u32>((u32)arg0) | gabi::load<u32>((u32)(arg0 + 4)));
    if (uVar4 >> 5 == 0 && ((piVar2 = gabi::call<u32>(0x02414A40, arg0)), piVar2 != 0x0u) && gabi::load<s32>(piVar2) != 0 && gabi::load<s32>(piVar2 + 5 * 4) == gabi::load<s32>((u32)(arg0 + 8))) {
        iVar1 = gabi::call<s32>(0x0226DBCC, arg0);
        uVar3 = gabi::call<u32>(0x022EC0D4, iVar1);
        return uVar3;
    }
    return 0u;
}

VERIFY(0x025663C4, func_025663C4);
