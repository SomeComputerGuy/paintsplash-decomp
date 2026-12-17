#include "paintsplash.h"

static void func_023BBB40(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023BBB40, void, arg0);
    u32 uVar1;
    s32 iVar2;
    s32 iVar3;
    u32 uVar4;
    u32 puVar5;
    s32 iVar6;
    s32 iVar7;

    if (gabi::load<s8>((u32)(arg0 + 0x14)) == '\0') {
        return;
    }
    iVar2 = gabi::load<s32>((u32)(arg0 + 0xa4)); uVar1 = gabi::load<u32>((u32)(arg0 + 0x18)) ^ 1; iVar3 = gabi::load<s32>((u32)(arg0 + 0x20)); iVar6 = 0; iVar7 = 0x20;
    gabi::store<u32>((u32)(arg0 + 0x18), uVar1);
    do {
        uVar4 = gabi::load<u32>((u32)(arg0 + 0x24 + iVar6)); puVar5 = iVar3 + iVar2 * uVar1 + iVar6;
        iVar6 = iVar6 + 4; gabi::store<u32>(puVar5, uVar4 << 0x18 | (uVar4 & 0xff00) << 8 | uVar4 >> 8 & 0xff00 | uVar4 >> 0x18); iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    gabi::store<u8>((u32)(arg0 + 0x14), 0u);
    gabi::call<void>(0x0269A234, arg0, gabi::load<s32>((u32)(arg0 + 0x18)));
    return;
}

VERIFY(0x023BBB40, func_023BBB40);
