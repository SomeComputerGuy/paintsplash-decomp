#include "paintsplash.h"
#include "g_globals.h"

static void func_02504CE0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02504CE0, void, arg0);
    u32 uVar1;
    u32 uVar2;
    s32 iVar3;

    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)((s32)g_100B5EEC.get() + 0x188)) + 4));
    if (gabi::load<s32>(gabi::load<u32>((u32)(iVar3 + 0x1bc))) == 0) {
        iVar3 = gabi::load<s32>((u32)(iVar3 + 0x164));
        uVar1 = gabi::load<u32>((u32)(iVar3 + 0x44)); uVar2 = gabi::load<u32>((u32)(iVar3 + 0x4c));
        gabi::store<u32>((u32)(arg0 + 4), gabi::load<u32>((u32)(iVar3 + 0x48)));
        gabi::store<u32>((u32)arg0, uVar1);
        gabi::store<u32>((u32)(arg0 + 8), uVar2);
        return;
    }
    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(gabi::load<u32>((u32)(iVar3 + 0x1bc))) + 0x19c)) * 4 + gabi::load<s32>((u32)(gabi::load<s32>(gabi::load<u32>((u32)(iVar3 + 0x1bc))) + 0x180)))) + 0x164));
    uVar1 = gabi::load<u32>((u32)(iVar3 + 0x44)); uVar2 = gabi::load<u32>((u32)(iVar3 + 0x4c));
    gabi::store<u32>((u32)(arg0 + 4), gabi::load<u32>((u32)(iVar3 + 0x48)));
    gabi::store<u32>((u32)arg0, uVar1);
    gabi::store<u32>((u32)(arg0 + 8), uVar2);
    return;
}

VERIFY(0x02504CE0, func_02504CE0);
