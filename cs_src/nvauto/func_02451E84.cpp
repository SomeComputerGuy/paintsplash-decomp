#include "paintsplash.h"

static void func_02451E84()
{
    PAINTSPLASH_FUNC(0x02451E84, void);
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    u32 pcVar4;

    iVar3 = gabi::load<s32>(0x100B5B10u); iVar1 = gabi::load<s32>(0x100B5B1Cu) * 4;
    gabi::store<s32>(0x100B5B1Cu, gabi::load<s32>(0x100B5B1Cu) + 1);
    iVar2 = gabi::load<s32>(0x100B5B1Cu) * 4;
    gabi::store<u32>((u32)(iVar1 + 0x1013108c), 0x1004969cu);
    pcVar4 = (u32)(iVar3 + -1);
    gabi::store<u32>((u32)(iVar2 + 0x1013108c), 0u);
    do {
        pcVar4 = pcVar4 + 1;
    } while (gabi::load<s8>(pcVar4) != '\0');
    gabi::store<s32>(0x10131080u, (s32)pcVar4 - iVar3);
    pcVar4 = (u32)(gabi::load<s32>(0x100B5B14u) + -1);
    do {
        pcVar4 = pcVar4 + 1;
    } while (gabi::load<s8>(pcVar4) != '\0');
    gabi::store<s32>(0x10131084u, (s32)pcVar4 - gabi::load<s32>(0x100B5B14u));
    return;
}

VERIFY(0x02451E84, func_02451E84);
