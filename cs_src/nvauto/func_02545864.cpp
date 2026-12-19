#include "paintsplash.h"
#include "g_globals.h"

static u32 func_02545864(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02545864, u32, arg0, arg1);
    s32 iVar1;
    u32 uVar2;
    s32 arg3;
    u32 pcVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    u32 uVar7;

    iVar1 = gabi::call<s32>(0x0211E564, arg0);
    iVar1 = gabi::call<s32>(0x022076F0, iVar1);
    iVar4 = gabi::load<s32>((u32)(iVar1 + 8));
    iVar1 = gabi::call<s32>(0x0211E564, arg0);
    iVar1 = gabi::call<s32>(0x021EFBE4, iVar4, iVar1);
    if (iVar1 != 0) {
        iVar6 = 0; iVar4 = gabi::load<s32>((u32)(iVar1 + 4));
        if (0 < gabi::load<s32>((u32)(iVar1 + 8))) {
            iVar5 = 0;
            while (1) {
                arg3 = gabi::load<s32>((u32)(iVar4 + iVar5));
                pcVar3 = (u32)(arg3 + -1);
                do {
                    pcVar3 = pcVar3 + 1;
                } while (gabi::load<s8>(pcVar3) != '\0');
                uVar2 = gabi::call<u32>(0x02012994, arg1, 0, gabi::load<s32>((u32)(arg1 + 0x18)), arg3, (s32)pcVar3 - arg3);
                if (uVar2 == 0) {
                    uVar7 = gabi::load<u32>((u32)(iVar4 + iVar5 + 0x30));
                    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
                    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
                    return uVar7;
                }
                iVar6 = iVar6 + 1; iVar5 = iVar5 + 0x34;
                if (gabi::load<s32>((u32)(iVar1 + 8)) <= iVar6) {
                    break;
                }
                iVar4 = gabi::load<s32>((u32)(iVar1 + 4));
            }
        }
    }
    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    return 0xffffffffu;
}

VERIFY(0x02545864, func_02545864);
