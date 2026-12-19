#include "paintsplash.h"
#include "g_globals.h"

static void func_022C19DC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C19DC, void, arg0, arg1);
    u8 bVar3;
    s32 iVar1;
    s32 iVar2;

    bVar3 = gabi::call<u8>(0x022C1640, arg1);
    if (bVar3) {
        iVar1 = gabi::call<s32>(0x022C53BC, arg1);
        if (iVar1 != 0) {
            gabi::call<void>(0x022C1360, arg1, 0x10030cc8);
        }
        gabi::call<void>(0x02263498, arg1, g_10030CC4.get());
        gabi::call<void>(0x022C120C, (s32)g_100B4EF4.get(), 6, arg1, 0);
    }
    iVar1 = gabi::call<s32>(0x022C1680, arg1);
    if (iVar1 != 0) {
        gabi::call<void>(0x022C4F1C, arg1);
    }
    iVar1 = gabi::call<s32>(0x02265370, arg1);
    iVar2 = gabi::call<s32>(0x0225B5D8, arg1);
    if ((gabi::load<u32>((u32)(iVar2 + 0x2c)) & 0x18000 & ((s32)(iVar1 & 0x20 ? 0u : (u32)1 << (iVar1 & 0x1F)))) == 0 && ((bVar3 = gabi::call<u8>(0x022C1700, arg1)), bVar3)) {
        gabi::call<void>(0x022C17A8, arg1);
    }
    return;
}

VERIFY(0x022C19DC, func_022C19DC);
