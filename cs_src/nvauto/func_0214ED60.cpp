#include "paintsplash.h"

static void func_0214ED60(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0214ED60, void, arg0, arg1);
    u32 piVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    u32 piVar7;

    iVar2 = gabi::load<s32>((u32)(arg0 + 0x88c)); iVar4 = 0;
    if (0 < iVar2) {
        iVar3 = 0; iVar6 = arg0 + 0x18; iVar5 = 1;
        do {
            piVar7 = gabi::load<u32>((u32)(iVar6 + iVar3));
            if (piVar7 != 0x0u) {
                if (gabi::load<s32>((u32)arg1) == 0 && gabi::load<s32>((u32)(arg1 + 4)) == 0 || ((piVar1 = gabi::call<u32>(0x02414A40, arg1)), piVar1 == 0x0u)) {
                    if (gabi::load<s32>(piVar7) == 0) {
                        goto LAB_0214edf8;
                    }
                } else if (gabi::load<s32>(piVar7) == gabi::load<s32>(piVar1)) {
LAB_0214edf8:
                    iVar2 = gabi::call<s32>(0x02135090, gabi::load<s32>((u32)(iVar6 + iVar3)));
                    gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 4)) + 0x24)));
                    iVar2 = gabi::load<s32>((u32)(iVar6 + iVar3));
                    if (iVar2 != 0) {
                        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 4)) + 0xc)), iVar2, 3);
                    }
                    gabi::store<u32>((u32)(iVar6 + iVar3), 0u);
                    gabi::store<s32>((u32)(arg0 + 0x888), gabi::load<s32>((u32)(arg0 + 0x888)) + -1);
                    if (gabi::load<s32>((u32)(arg0 + 0x88c)) == iVar5) {
                        gabi::store<s32>((u32)(arg0 + 0x88c), iVar4);
                        return;
                    }
                    return;
                }
                iVar2 = gabi::load<s32>((u32)(arg0 + 0x88c));
            }
            iVar5 = iVar5 + 1; iVar4 = iVar4 + 1; iVar3 = iVar3 + 4;
        } while (iVar4 < iVar2);
    }
    return;
}

VERIFY(0x0214ED60, func_0214ED60);
