#include "paintsplash.h"

static void func_022F5D24(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022F5D24, void, arg0, arg1);
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    u32 piVar6;

    iVar4 = gabi::load<s32>((u32)(arg0 + 8));
    gabi::call<void>(0x026A56E4, gabi::load<s32>((u32)(gabi::load<s32>(0x100B5190u) + 0x10)));
    gabi::call<void>(0x02385B00, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>((u32)(gabi::load<s32>(0x100B5190u) + 0x10)), gabi::load<s32>((u32)(gabi::load<s32>(0x100B5190u) + 8)));
    iVar5 = gabi::load<s32>((u32)(arg1 + 0x1a4)); iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5190u) + 0x10)) + 0x30)); iVar2 = 0; piVar6 = (u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5190u) + 0x10)) + 0x30);
    if (iVar3 != 0) {
        iVar2 = (s32)piVar6 + iVar3;
    }
    iVar1 = gabi::load<s32>((u32)(gabi::load<s32>(0x100B5190u) + 8)) * 4;
    iVar2 = (s32)gabi::load<s8>((u32)(iVar2 + iVar1));
    if (0 < iVar2) {
        gabi::call<void>(0x026A3518, iVar5, iVar2, gabi::load<s32>((u32)(iVar5 + 0x18)));
        iVar3 = gabi::load<s32>(piVar6);
    }
    iVar2 = 0;
    if (iVar3 != 0) {
        iVar2 = (s32)piVar6 + iVar3;
    }
    iVar2 = (s32)gabi::load<s8>((u32)(iVar2 + iVar1 + 2));
    if (0 < iVar2) {
        gabi::call<void>(0x026A3554, iVar5, iVar2, gabi::load<s32>((u32)(iVar5 + 0x18)));
    }
    iVar2 = gabi::call<s32>(0x02379F64, iVar4);
    if (iVar2 != 0) {
        iVar3 = gabi::call<s32>(0x02379F64, iVar4);
        iVar2 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5190u) + 0x10)) + 0x30)); iVar4 = 0; piVar6 = (u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5190u) + 0x10)) + 0x30);
        if (iVar2 != 0) {
            iVar4 = (s32)piVar6 + iVar2;
        }
        iVar5 = gabi::load<s32>((u32)(gabi::load<s32>(0x100B5190u) + 0xc)) * 4;
        iVar4 = (s32)gabi::load<s8>((u32)(iVar4 + iVar5));
        if (0 < iVar4) {
            gabi::call<void>(0x026A3518, iVar3, iVar4, gabi::load<s32>((u32)(iVar3 + 0x18)));
            iVar2 = gabi::load<s32>(piVar6);
        }
        iVar4 = 0;
        if (iVar2 != 0) {
            iVar4 = (s32)piVar6 + iVar2;
        }
        iVar2 = (s32)gabi::load<s8>((u32)(iVar4 + iVar5 + 2));
        if (0 < iVar2) {
            gabi::call<void>(0x026A3554, iVar3, iVar2, gabi::load<s32>((u32)(iVar3 + 0x18)));
        }
    }
    return;
}

VERIFY(0x022F5D24, func_022F5D24);
