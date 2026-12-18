#include "paintsplash.h"

static void func_026A3340(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026A3340, void, arg0, arg1);
    s32 iVar1;
    u32 uVar2;
    u32 puVar3;
    s32 iVar4;
    u32 uVar5;
    u32 uVar6;
    s32 iVar7;

    uVar5 = (u32)gabi::load<u16>((u32)(arg0 + 0x40));
    if ((gabi::load<u16>((u32)(gabi::load<s32>((u32)(arg0 + 0x44)) + 0xc)) & 0x100) == 0) {
        iVar7 = gabi::load<s32>((u32)(arg1 + 4)); iVar1 = gabi::load<s32>((u32)(arg0 + 0x2c));
    } else {
        iVar7 = gabi::load<s32>((u32)(arg1 + 8)); iVar1 = gabi::load<s32>((u32)(arg0 + 0x2c));
    }
    if (uVar5 != 0) {
        uVar2 = 0u; iVar4 = 0;
        do {
            uVar6 = gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x38)) + iVar4));
            if (-1 < (s32)uVar6) {
                puVar3 = (u32)(iVar7 + ((s32)(uVar6 & 0x7fff) >> 5) * 4);
                gabi::store<u32>(puVar3, gabi::load<u32>(puVar3) & ~((s32)((uVar6 & 0x1f) & 0x20 ? 0u : (u32)1 << ((uVar6 & 0x1f) & 0x1F))) | ((uVar6 & 0x1f) & 0x20 ? 0u : (u32)(((uVar2 & 0x1f) & 0x20 ? 0u : (u32)gabi::load<u32>((u32)(((s32)uVar2 >> 5) * 4 + iVar1)) >> ((uVar2 & 0x1f) & 0x1F)) & 1) << ((uVar6 & 0x1f) & 0x1F)));
            }
            iVar4 = iVar4 + 4; uVar2 = uVar2 + 1; uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
    }
    return;
}

VERIFY(0x026A3340, func_026A3340);
