#include "paintsplash.h"

static u32 func_020B455C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020B455C, u32, arg0, arg1);
    s8 cVar1;
    s32 iVar2;
    u32 pcVar3;
    u32 pcVar4;
    u32 piVar5;
    s32 iVar6;

    iVar6 = gabi::load<s32>((u32)arg1);
    iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg0) + 0x6c)));
    iVar6 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(iVar6 + 0x6c)), arg1);
    if (iVar2 == iVar6) {
        iVar6 = gabi::load<s32>((u32)arg1);
        iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg0) + 0x3c)), arg0);
        iVar6 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(iVar6 + 0x3c)), arg1);
        pcVar4 = (u32)(iVar6 + -1); pcVar3 = (u32)(iVar2 + -1);
        do {
            pcVar3 = pcVar3 + 1;
            cVar1 = gabi::load<s8>(pcVar3); pcVar4 = pcVar4 + 1;
            if (cVar1 != gabi::load<s8>(pcVar4)) {
                break;
            }
        } while (cVar1 != '\0');
        if (cVar1 == gabi::load<s8>(pcVar4)) {
            iVar6 = gabi::load<s32>((u32)arg1);
            iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg0) + 0x44)), arg0);
            iVar6 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(iVar6 + 0x44)), arg1);
            pcVar4 = (u32)(iVar6 + -1); pcVar3 = (u32)(iVar2 + -1);
            do {
                pcVar3 = pcVar3 + 1;
                cVar1 = gabi::load<s8>(pcVar3); pcVar4 = pcVar4 + 1;
                if (cVar1 != gabi::load<s8>(pcVar4)) {
                    break;
                }
            } while (cVar1 != '\0');
            if (cVar1 == gabi::load<s8>(pcVar4)) {
                return 1u;
            }
        }
    }
    piVar5 = gabi::load<u32>((u32)(arg0 + 0x84));
    do {
        if (piVar5 == 0x0u) {
            return 0u;
        }
        iVar6 = gabi::load<s32>((u32)arg1);
        iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(piVar5) + 0x6c)), piVar5);
        iVar6 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(iVar6 + 0x6c)), arg1);
        if (iVar2 == iVar6) {
            iVar6 = gabi::load<s32>((u32)arg1);
            iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(piVar5) + 0x3c)), piVar5);
            iVar6 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(iVar6 + 0x3c)), arg1);
            pcVar4 = (u32)(iVar6 + -1); pcVar3 = (u32)(iVar2 + -1);
            do {
                pcVar3 = pcVar3 + 1;
                cVar1 = gabi::load<s8>(pcVar3); pcVar4 = pcVar4 + 1;
                if (cVar1 != gabi::load<s8>(pcVar4)) {
                    break;
                }
            } while (cVar1 != '\0');
            if (cVar1 == gabi::load<s8>(pcVar4)) {
                iVar6 = gabi::load<s32>((u32)arg1);
                iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(piVar5) + 0x44)), piVar5);
                iVar6 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(iVar6 + 0x44)), arg1);
                pcVar4 = (u32)(iVar6 + -1); pcVar3 = (u32)(iVar2 + -1);
                do {
                    pcVar3 = pcVar3 + 1;
                    cVar1 = gabi::load<s8>(pcVar3); pcVar4 = pcVar4 + 1;
                    if (cVar1 != gabi::load<s8>(pcVar4)) {
                        break;
                    }
                } while (cVar1 != '\0');
                if (cVar1 == gabi::load<s8>(pcVar4)) {
                    return 1u;
                }
            }
        }
        piVar5 = (u32)gabi::load<s32>(piVar5 + 0x21 * 4);
    } while (1);
}

VERIFY(0x020B455C, func_020B455C);
