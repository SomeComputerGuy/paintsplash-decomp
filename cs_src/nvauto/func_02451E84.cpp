#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_02451E84()
{
    PAINTSPLASH_FUNC(0x02451E84, void);
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    u32 pcVar4;

    iVar3 = (s32)g_100B5B10.get(); iVar1 = (s32)g_100B5B1C.get() * 4;
    gabi::store<s32>(0x100B5B1Cu, (s32)g_100B5B1C.get() + 1);
    iVar2 = (s32)g_100B5B1C.get() * 4;
    gabi::store<u32>((u32)(iVar1 + 0x1013108c), 0x1004969cu);
    pcVar4 = (u32)(iVar3 + -1);
    gabi::store<u32>((u32)(iVar2 + 0x1013108c), 0u);
    do {
        pcVar4 = pcVar4 + 1;
    } while (gabi::load<s8>(pcVar4) != '\0');
    gabi::store<s32>(0x10131080u, (s32)pcVar4 - iVar3);
    pcVar4 = (u32)((s32)g_100B5B14.get() + -1);
    do {
        pcVar4 = pcVar4 + 1;
    } while (gabi::load<s8>(pcVar4) != '\0');
    gabi::store<s32>(0x10131084u, (s32)pcVar4 - (s32)g_100B5B14.get());
    return;
}

VERIFY(0x02451E84, func_02451E84);
