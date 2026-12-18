#include "paintsplash.h"

static u32 func_0271EF34(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0271EF34, u32, arg0, arg1, arg2, arg3);
    s32 iVar1;
    u32 uVar2;
    u32 uVar3;
    u32 uVar4;
    s32 iVar5;
    u32 uVar6;
    u32 uVar7;
    u32 uVar8;

    uVar4 = gabi::load<u32>((u32)(arg0 + 0x38));
    if (uVar4 <= (u32)arg1 || ((uVar7 = gabi::load<u32>((u32)(arg0 + 0x3c))), uVar7 == 0)) {
        return 0xff676988u;
    }
    if (arg2 == 0 || arg3 == 0) {
        return 0xff676984u;
    }
    iVar5 = gabi::load<s32>((u32)(arg0 + 0x4c)); uVar8 = gabi::load<u32>((u32)(arg0 + 0x50)); iVar1 = gabi::load<s32>((u32)(arg0 + 0x18)); uVar2 = gabi::load<u32>((u32)(arg0 + 0x1c));
    uVar6 = iVar5 * uVar7 * arg1; uVar3 = uVar2 + uVar8;
    gabi::store<u32>((u32)(arg2 + 4), uVar3 + uVar6);
    gabi::store<u32>((u32)arg2, iVar1 + (u32)(uVar2 + uVar8 < uVar2) + (u32)(uVar3 + uVar6 < uVar3));
    if (uVar4 / uVar7 == arg1) {
        gabi::store<u32>((u32)arg3, (uVar4 - uVar4 / uVar7 * uVar7) * iVar5);
        gabi::store<s32>((u32)(arg0 + 0x44), arg1);
    } else {
        gabi::store<u32>((u32)arg3, uVar7 * iVar5);
        gabi::store<s32>((u32)(arg0 + 0x44), arg1);
    }
    return 0u;
}

VERIFY(0x0271EF34, func_0271EF34);
