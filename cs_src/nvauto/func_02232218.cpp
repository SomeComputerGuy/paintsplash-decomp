#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_02232218(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02232218, void, arg0, arg1, arg2);
    u32 uVar1;
    u32 uVar2;
    u32 uVar3;
    s32 iVar4;
    u32 puVar5;

    uVar3 = g_100D2620.get(); uVar2 = g_100D2618.get(); uVar1 = gabi::load<u32>(0x10028470u);
    if (arg1 == 0) {
        if ((s32)g_100D228C.get() == 0) {
            gabi::store<s32>(0x100D228Cu, 1);
            gabi::store<u32>(0x100D2618u, gabi::load<u32>(0x10028470u));
            gabi::store<u32>(0x100D261Cu, gabi::load<u32>(0x10028470u));
            gabi::store<u32>(0x100D2620u, gabi::load<u32>(0x10028470u));
            gabi::store<u32>((u32)(arg0 + 8), gabi::load<u32>(0x10028470u));
            gabi::store<u32>((u32)arg0, uVar1);
            gabi::store<u32>((u32)(arg0 + 4), uVar1);
        } else {
            gabi::store<u32>((u32)(arg0 + 4), g_100D261C.get());
            gabi::store<u32>((u32)arg0, uVar2);
            gabi::store<u32>((u32)(arg0 + 8), uVar3);
        }
        return;
    }
    if (arg2 != 0 && gabi::load<s8>((u32)arg2) != '\0') {
        iVar4 = gabi::call<s32>(0x0225A598, arg1);
        iVar4 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar4 + 0x24)) + 0x13c)), iVar4, arg2);
        if (iVar4 != 0) {
            uVar1 = gabi::load<u32>((u32)(iVar4 + 0xc)); uVar2 = gabi::load<u32>((u32)(iVar4 + 0x1c));
            gabi::store<u32>((u32)(arg0 + 8), gabi::load<u32>((u32)(iVar4 + 0x2c)));
            gabi::store<u32>((u32)arg0, uVar1);
            gabi::store<u32>((u32)(arg0 + 4), uVar2);
            return;
        }
    }
    puVar5 = (u32)gabi::call<s32>(0x022613F0, arg1);
    gabi::store<u32>((u32)arg0, gabi::load<u32>(puVar5));
    gabi::store<u32>((u32)(arg0 + 4), gabi::load<u32>(puVar5 + 1 * 4));
    gabi::store<u32>((u32)(arg0 + 8), gabi::load<u32>(puVar5 + 2 * 4));
    return;
}

VERIFY(0x02232218, func_02232218);
