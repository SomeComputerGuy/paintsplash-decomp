#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_022B0928(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022B0928, void, arg0, arg1);
    u32 puVar1;
    s32 iVar2;
    s32 iVar3;
    u32 callRet0;
    u32 callRet1;
    u32 callRet2;

    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x2b8)); iVar2 = 0;
    if (gabi::load<s32>((u32)(iVar3 + 0x10)) != 0) {
        iVar2 = iVar3;
    }
    callRet0 = gabi::call<u32>(0x022B0C40, iVar2, 0x1002e4c0);
    gabi::store<u32>(0x100B4E00u, callRet0);
    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x2b8)); iVar2 = 0;
    if (gabi::load<s32>((u32)(iVar3 + 0x10)) != 0) {
        iVar2 = iVar3;
    }
    puVar1 = gabi::call<u32>(0x02339C60, iVar2, 0x1002e50c, 0);
    gabi::store<u32>(0x100B4E04u, gabi::load<u32>(puVar1));
    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x2b8)); iVar2 = 0;
    if (gabi::load<s32>((u32)(iVar3 + 0x10)) != 0) {
        iVar2 = iVar3;
    }
    callRet1 = gabi::call<u32>(0x022B0C40, iVar2, 0x1002e4f0);
    gabi::store<u32>(0x100B4E08u, callRet1);
    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x2b8)); iVar2 = 0;
    if (gabi::load<s32>((u32)(iVar3 + 0x10)) != 0) {
        iVar2 = iVar3;
    }
    puVar1 = gabi::call<u32>(0x02339C60, iVar2, 0x1002e528, 0);
    gabi::store<u32>(0x100B4E0Cu, gabi::load<u32>(puVar1));
    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x2b8)); iVar2 = 0;
    if (gabi::load<s32>((u32)(iVar3 + 0x10)) != 0) {
        iVar2 = iVar3;
    }
    callRet2 = gabi::call<u32>(0x022B0C78, iVar2, 0x1002e4d8);
    gabi::store<u32>(0x100B4E10u, callRet2);
    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x2b8)); iVar2 = 0;
    if (gabi::load<s32>((u32)(iVar3 + 0x10)) != 0) {
        iVar2 = iVar3;
    }
    puVar1 = gabi::call<u32>(0x02339C60, iVar2, 0x1002e548, 0);
    gabi::store<u32>(0x100B4E14u, gabi::load<u32>(puVar1));
    gabi::store<u32>((u32)(arg0 + 4), 0x100b4e00u);
    return;
}

VERIFY(0x022B0928, func_022B0928);
