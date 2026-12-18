#include "paintsplash.h"

static void func_02422EBC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02422EBC, void, arg0);
    s32 iVar1;
    u32 uVar2;
    u32 uVar3;
    s32 iVar4;
    s32 iVar5;
    f64 dVar6;
    f64 dVar7;

    iVar1 = 0; iVar4 = 5; uVar3 = gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F6Cu) + 0x18)) + 0xe0));
    do {
        uVar2 = (u32)((s32)(iVar1 & 0x20 ? 0u : (u32)1 << (iVar1 & 0x1F)));
        iVar1 = iVar1 + 1; uVar3 = uVar3 & ~uVar2; iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    gabi::store<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F6Cu) + 0x18)) + 0xe0), uVar3);
    gabi::store<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F6Cu) + 0x18)) + 0xe0), gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F6Cu) + 0x18)) + 0xe0)) | 1);
    uVar3 = (u32)gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(gabi::load<u32>(0x100B5EDCu)) + 0x1c)));
    iVar1 = gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F6Cu) + 0x18));
    if ((uVar3 & 0x200) == 0) {
        if ((gabi::load<u32>((u32)(iVar1 + 0xdc)) >> 4 & 1) == 0) {
            dVar6 = (f64)gabi::load<f32>(0x10045E60u); dVar7 = (f64)gabi::load<f32>(0x100460C4u);
            if ((gabi::load<u32>((u32)(iVar1 + 0xdc)) >> 3 & 1) == 0) {
                if ((gabi::load<u32>((u32)(iVar1 + 0xdc)) >> 1 & 1) == 0) {
                    if ((gabi::load<u32>((u32)(iVar1 + 0xdc)) >> 2 & 1) != 0) {
                        uVar3 = gabi::load<u32>((u32)(iVar1 + 0xe0)); iVar5 = 5; iVar4 = 0;
                        do {
                            uVar2 = (u32)((s32)(iVar4 & 0x20 ? 0u : (u32)1 << (iVar4 & 0x1F)));
                            iVar4 = iVar4 + 1; uVar3 = uVar3 | uVar2; iVar5 = iVar5 + -1;
                        } while (iVar5 != 0);
                        gabi::store<u32>((u32)(iVar1 + 0xe0), uVar3);
                        gabi::call<void>(0x02418DCC, gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F6Cu) + 0x1c)), 0x10046158);
                    }
                    gabi::call<void>(0x02422A44, arg0);
                } else {
                    gabi::call<void>(0x024238E8, iVar1, 1, 0);
                    iVar1 = gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F6Cu) + 0x18));
                    if ((gabi::load<u32>((u32)(iVar1 + 0xdc)) >> 1 & 1) == 0) {
                        gabi::call<void>(0x025A1B34, 0x1004614c, 0x10046160, 0, 0x21, (f32)dVar6, (f32)dVar6, (f32)dVar7);
                        iVar1 = gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F6Cu) + 0x18));
                    }
                    uVar3 = gabi::load<u32>((u32)(iVar1 + 0xe0)); iVar5 = 5; iVar4 = 0;
                    do {
                        uVar2 = (u32)((s32)(iVar4 & 0x20 ? 0u : (u32)1 << (iVar4 & 0x1F)));
                        iVar4 = iVar4 + 1; uVar3 = uVar3 | uVar2; iVar5 = iVar5 + -1;
                    } while (iVar5 != 0);
                    gabi::store<u32>((u32)(iVar1 + 0xe0), uVar3);
                    gabi::call<void>(0x02418DCC, gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F6Cu) + 0x1c)), 0x10046144);
                    gabi::call<void>(0x02422A44, arg0);
                }
            } else {
                gabi::call<void>(0x024238E8, iVar1, 3, 0);
                iVar1 = gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F6Cu) + 0x18));
                if ((gabi::load<u32>((u32)(iVar1 + 0xdc)) >> 3 & 1) == 0) {
                    gabi::call<void>(0x025A1B34, 0x1004614c, 0x10046160, 0, 0x21, (f32)dVar6, (f32)dVar6, (f32)dVar7);
                    iVar1 = gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F6Cu) + 0x18));
                }
                uVar3 = gabi::load<u32>((u32)(iVar1 + 0xe0)); iVar5 = 5; iVar4 = 0;
                do {
                    uVar2 = (u32)((s32)(iVar4 & 0x20 ? 0u : (u32)1 << (iVar4 & 0x1F)));
                    iVar4 = iVar4 + 1; uVar3 = uVar3 | uVar2; iVar5 = iVar5 + -1;
                } while (iVar5 != 0);
                gabi::store<u32>((u32)(iVar1 + 0xe0), uVar3);
                gabi::call<void>(0x02418DCC, gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F6Cu) + 0x1c)), 0x10046150);
                gabi::call<void>(0x02422A44, arg0);
            }
            goto LAB_0242314c;
        }
    }
    uVar3 = gabi::load<u32>((u32)(iVar1 + 0xe0)); iVar5 = 5; iVar4 = 0;
    do {
        uVar2 = (u32)((s32)(iVar4 & 0x20 ? 0u : (u32)1 << (iVar4 & 0x1F)));
        iVar4 = iVar4 + 1; uVar3 = uVar3 | uVar2; iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    gabi::store<u32>((u32)(iVar1 + 0xe0), uVar3);
    gabi::call<void>(0x02417428, gabi::load<s32>(0x100B5F6Cu));
    gabi::call<void>(0x02422A44, arg0);
LAB_0242314c:
    return;
}

VERIFY(0x02422EBC, func_02422EBC);
