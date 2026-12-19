#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_02631CDC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02631CDC, void, arg0, arg1, arg2);
    u32 uVar1;
    u32 uVar2;
    s32 iVar3;
    s32 arg1_00;

    iVar3 = gabi::call<s32>(0x02414A40, arg1 + 0x10);
    if (iVar3 != 0) {
        iVar3 = gabi::call<s32>(0x02414A40, arg1 + 0x10);
        iVar3 = gabi::load<s32>((u32)(iVar3 + 0x7c));
        if (iVar3 != 0 && ((arg1_00 = gabi::call<s32>(0x0238820C, iVar3, arg2)), arg1_00 != -1) && ((iVar3 = gabi::call<s32>(0x02387F14, iVar3, arg1_00)), iVar3 != 0)) {
            uVar1 = gabi::load<u32>((u32)(iVar3 + 0x1c)); uVar2 = gabi::load<u32>((u32)(iVar3 + 0xc));
            gabi::store<u32>((u32)(arg0 + 8), gabi::load<u32>((u32)(iVar3 + 0x2c)));
            gabi::store<u32>((u32)(arg0 + 4), uVar1);
            gabi::store<u32>((u32)arg0, uVar2);
            return;
        }
    }
    if ((s32)g_100D228C.get() == 0) {
        gabi::store<s32>(0x100D228Cu, 1);
        gabi::store<u32>(0x100D2620u, gabi::load<u32>(0x10092784u));
        gabi::store<u32>(0x100D2618u, gabi::load<u32>(0x10092784u));
        gabi::store<u32>(0x100D261Cu, gabi::load<u32>(0x10092784u));
    }
    uVar2 = g_100D2620.get(); uVar1 = g_100D261C.get();
    gabi::store<u32>((u32)arg0, g_100D2618.get());
    gabi::store<u32>((u32)(arg0 + 8), uVar2);
    gabi::store<u32>((u32)(arg0 + 4), uVar1);
    return;
}

VERIFY(0x02631CDC, func_02631CDC);
