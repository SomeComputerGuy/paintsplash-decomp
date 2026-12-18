#include "paintsplash.h"

static u32 func_0270DCF4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0270DCF4, u32, arg0, arg1, arg2, arg3, arg4);
    u8 bVar1;
    s32 iVar2;
    u32 uVar3;
    s32 iVar4;
    u32 uVar5;
    u32 uVar6;

    if (arg1 == 0 || arg3 == 0 || arg4 == 0 || arg2 == 0) {
        return 0xff676984u;
    }
    gabi::call<void>(0x0274DF3C, arg1, 0x22);
    if (gabi::load<s8>((u32)(gabi::load<s32>((u32)(arg0 + 0x18)) + 0x439)) == '\0' && ((iVar4 = gabi::load<s32>((u32)arg2)), iVar4 != 0)) {
        iVar2 = gabi::load<s32>((u32)(arg4 + 8));
        gabi::store<s32>((u32)arg1, iVar4);
        gabi::store<s32>((u32)arg2, iVar4 + iVar2);
        uVar5 = gabi::load<u32>((u32)(arg4 + 4));
        gabi::store<u32>((u32)(arg1 + 0x10), gabi::load<u32>((u32)arg4));
        gabi::store<u32>((u32)(arg1 + 0x14), uVar5);
        bVar1 = gabi::load<u8>((u32)(arg4 + 0x18));
        gabi::store<s32>((u32)(arg1 + 4), iVar2);
        gabi::store<u32>((u32)(arg1 + 0xc), (u32)bVar1);
        gabi::store<u32>((u32)(arg1 + 0x18), gabi::load<u32>((u32)(arg4 + 0x14)));
        gabi::store<u32>((u32)(arg1 + 0x1c), gabi::load<u32>((u32)(arg4 + 0x1c)));
        uVar5 = gabi::load<u32>((u32)(arg4 + 0x24));
        gabi::store<u32>((u32)(arg1 + 0x28), gabi::load<u32>((u32)(arg4 + 0x20)));
        gabi::store<u32>((u32)(arg1 + 0x2c), uVar5);
        uVar5 = gabi::load<u32>((u32)(arg4 + 0x28));
        gabi::store<u32>((u32)(arg1 + 0x30), 0u);
        gabi::store<u32>((u32)(arg1 + 0x34), uVar5);
        uVar5 = gabi::load<u32>((u32)(arg4 + 0x2c));
        gabi::store<u32>((u32)(arg1 + 0x20), 0u);
        gabi::store<u32>((u32)(arg1 + 0x38), uVar5);
        gabi::store<u32>((u32)(arg1 + 0x3c), gabi::load<u32>((u32)(arg4 + 0x30)));
    } else {
        uVar6 = gabi::load<u32>((u32)(arg3 + 4)); iVar4 = gabi::load<s32>((u32)arg3);
        gabi::store<u32>((u32)(arg1 + 8), uVar6);
        uVar3 = gabi::load<u32>((u32)(arg4 + 8));
        gabi::store<u32>((u32)(arg3 + 4), uVar6 + uVar3);
        gabi::store<u32>((u32)arg3, iVar4 + (u32)(uVar6 + uVar3 < uVar6));
        gabi::store<u32>((u32)arg1, 0u);
        uVar5 = gabi::load<u32>((u32)(arg4 + 4));
        gabi::store<u32>((u32)(arg1 + 0x10), gabi::load<u32>((u32)arg4));
        gabi::store<u32>((u32)(arg1 + 0x14), uVar5);
        bVar1 = gabi::load<u8>((u32)(arg4 + 0x18));
        gabi::store<u32>((u32)(arg1 + 4), uVar3);
        gabi::store<u32>((u32)(arg1 + 0xc), (u32)bVar1);
        gabi::store<u32>((u32)(arg1 + 0x18), gabi::load<u32>((u32)(arg4 + 0x14)));
        gabi::store<u32>((u32)(arg1 + 0x1c), gabi::load<u32>((u32)(arg4 + 0x1c)));
        uVar5 = gabi::load<u32>((u32)(arg4 + 0x24));
        gabi::store<u32>((u32)(arg1 + 0x28), gabi::load<u32>((u32)(arg4 + 0x20)));
        gabi::store<u32>((u32)(arg1 + 0x2c), uVar5);
        uVar5 = gabi::load<u32>((u32)(arg4 + 0x28));
        gabi::store<u32>((u32)(arg1 + 0x30), 0u);
        gabi::store<u32>((u32)(arg1 + 0x34), uVar5);
        uVar5 = gabi::load<u32>((u32)(arg4 + 0x2c));
        gabi::store<u32>((u32)(arg1 + 0x20), 0u);
        gabi::store<u32>((u32)(arg1 + 0x38), uVar5);
        gabi::store<u32>((u32)(arg1 + 0x3c), gabi::load<u32>((u32)(arg4 + 0x30)));
    }
    return 0u;
}

VERIFY(0x0270DCF4, func_0270DCF4);
