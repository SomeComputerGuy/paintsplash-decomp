#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_022B066C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022B066C, void, arg0, arg1);
    u32 puVar1;
    s32 iVar2;
    s32 iVar3;
    u32 callRet0;
    u32 callRet1;
    u32 callRet2;
    u32 callRet3;
    u32 callRet4;
    u32 callRet5;

    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x2b8)); iVar2 = 0;
    if (gabi::load<s32>((u32)(iVar3 + 0x10)) != 0) {
        iVar2 = iVar3;
    }
    callRet0 = gabi::call<u32>(0x022B0B60, iVar2, 0x1002e3f4);
    gabi::store<u32>(0x100B4DD0u, callRet0);
    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x2b8)); iVar2 = 0;
    if (gabi::load<s32>((u32)(iVar3 + 0x10)) != 0) {
        iVar2 = iVar3;
    }
    puVar1 = gabi::call<u32>(0x02339C60, iVar2, 0x1002e3b4, 0);
    gabi::store<u32>(0x100B4DD4u, gabi::load<u32>(puVar1));
    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x2b8)); iVar2 = 0;
    if (gabi::load<s32>((u32)(iVar3 + 0x10)) != 0) {
        iVar2 = iVar3;
    }
    callRet1 = gabi::call<u32>(0x022B0B98, iVar2, 0x1002e364);
    gabi::store<u32>(0x100B4DD8u, callRet1);
    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x2b8)); iVar2 = 0;
    if (gabi::load<s32>((u32)(iVar3 + 0x10)) != 0) {
        iVar2 = iVar3;
    }
    puVar1 = gabi::call<u32>(0x02339C60, iVar2, 0x1002e410, 0);
    gabi::store<u32>(0x100B4DDCu, gabi::load<u32>(puVar1));
    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x2b8)); iVar2 = 0;
    if (gabi::load<s32>((u32)(iVar3 + 0x10)) != 0) {
        iVar2 = iVar3;
    }
    callRet2 = gabi::call<u32>(0x022B0BD0, iVar2, 0x1002e42c);
    gabi::store<u32>(0x100B4DE0u, callRet2);
    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x2b8)); iVar2 = 0;
    if (gabi::load<s32>((u32)(iVar3 + 0x10)) != 0) {
        iVar2 = iVar3;
    }
    puVar1 = gabi::call<u32>(0x02339C60, iVar2, 0x1002e37c, 0);
    gabi::store<u32>(0x100B4DE4u, gabi::load<u32>(puVar1));
    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x2b8)); iVar2 = 0;
    if (gabi::load<s32>((u32)(iVar3 + 0x10)) != 0) {
        iVar2 = iVar3;
    }
    callRet3 = gabi::call<u32>(0x022B0C08, iVar2, 0x1002e448);
    gabi::store<u32>(0x100B4DE8u, callRet3);
    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x2b8)); iVar2 = 0;
    if (gabi::load<s32>((u32)(iVar3 + 0x10)) != 0) {
        iVar2 = iVar3;
    }
    puVar1 = gabi::call<u32>(0x02339C60, iVar2, 0x1002e3d4, 0);
    gabi::store<u32>(0x100B4DECu, gabi::load<u32>(puVar1));
    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x2b8)); iVar2 = 0;
    if (gabi::load<s32>((u32)(iVar3 + 0x10)) != 0) {
        iVar2 = iVar3;
    }
    callRet4 = gabi::call<u32>(0x022B0C08, iVar2, 0x1002e398);
    gabi::store<u32>(0x100B4DF0u, callRet4);
    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x2b8)); iVar2 = 0;
    if (gabi::load<s32>((u32)(iVar3 + 0x10)) != 0) {
        iVar2 = iVar3;
    }
    puVar1 = gabi::call<u32>(0x02339C60, iVar2, 0x1002e464, 0);
    gabi::store<u32>(0x100B4DF4u, gabi::load<u32>(puVar1));
    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x2b8)); iVar2 = 0;
    if (gabi::load<s32>((u32)(iVar3 + 0x10)) != 0) {
        iVar2 = iVar3;
    }
    callRet5 = gabi::call<u32>(0x022B0C08, iVar2, 0x1002e480);
    gabi::store<u32>(0x100B4DF8u, callRet5);
    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + 0x2b8)); iVar2 = 0;
    if (gabi::load<s32>((u32)(iVar3 + 0x10)) != 0) {
        iVar2 = iVar3;
    }
    puVar1 = gabi::call<u32>(0x02339C60, iVar2, 0x1002e4a0, 0);
    gabi::store<u32>(0x100B4DFCu, gabi::load<u32>(puVar1));
    gabi::store<u32>((u32)arg0, 0x100b4dd0u);
    return;
}

VERIFY(0x022B066C, func_022B066C);
