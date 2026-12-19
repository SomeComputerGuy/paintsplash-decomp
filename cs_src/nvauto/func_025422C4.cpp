#include "paintsplash.h"
#include "g_globals.h"

static u32 func_025422C4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025422C4, u32, arg0, arg1);
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    u32 uVar4;
    u32 pcVar5;

    iVar1 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    iVar1 = gabi::call<s32>(0x0231F088, iVar1);
    if (gabi::load<s32>((u32)(iVar1 + 0x6c)) != 0 && gabi::load<s32>((u32)(iVar1 + 0xac)) != 0) {
        iVar2 = gabi::call<s32>(0x0226DBCC, arg0);
        iVar2 = gabi::call<s32>(0x0225BB58, iVar2);
        iVar3 = gabi::call<s32>(0x0225BB58, gabi::load<s32>((u32)(iVar1 + 0x6c)));
        iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(iVar1 + 0xac)) + 0x138)) + 0x24)));
        if (iVar3 == iVar2) {
            pcVar5 = (u32)(iVar1 + -1);
            do {
                pcVar5 = pcVar5 + 1;
            } while (gabi::load<s8>(pcVar5) != '\0');
            uVar4 = gabi::call<u32>(0x02012994, arg1, 0, gabi::load<s32>((u32)(arg1 + 0x18)), iVar1, (s32)pcVar5 - iVar1);
            if (uVar4 == 0) {
                return 1u;
            }
        }
    }
    return 0u;
}

VERIFY(0x025422C4, func_025422C4);
