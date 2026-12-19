#include "paintsplash.h"
#include "g_globals.h"

static u32 func_025DED84(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025DED84, u32, arg0);
    s8 cVar1;
    u32 pcVar2;
    u32 pcVar3;
    s32 iVar4;
    s32 iVar5;

    iVar5 = 0;
    if (0 < (s32)g_10166470.get()) {
        iVar4 = 0;
        do {
            pcVar3 = (u32)(arg0 + -1); pcVar2 = (u32)(gabi::load<s32>((u32)((s32)g_10166474.get() + iVar4)) + -1);
            do {
                pcVar2 = pcVar2 + 1;
                cVar1 = gabi::load<s8>(pcVar2); pcVar3 = pcVar3 + 1;
                if (cVar1 != gabi::load<s8>(pcVar3)) {
                    break;
                }
            } while (cVar1 != '\0');
            if (cVar1 == gabi::load<s8>(pcVar3)) {
                return 1u;
            }
            iVar5 = iVar5 + 1; iVar4 = iVar4 + 4;
        } while (iVar5 < (s32)g_10166470.get());
    }
    return 0u;
}

VERIFY(0x025DED84, func_025DED84);
