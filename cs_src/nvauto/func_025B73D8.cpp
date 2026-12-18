#include "paintsplash.h"

static void func_025B73D8(s32 arg0, f32 arg1, f32 arg2)
{
    PAINTSPLASH_FUNC(0x025B73D8, void, arg0, arg1, arg2);
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    s32 iVar7;
    f64 dVar8;
    f64 dVar9;

    dVar9 = (f64)arg2; dVar8 = (f64)arg1; iVar7 = arg0 + 8;
    iVar1 = gabi::call<s32>(0x02414A40, iVar7 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170);
    iVar2 = gabi::call<s32>(0x02414A40, iVar7 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 8);
    iVar3 = gabi::call<s32>(0x02414A40, iVar7 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 0x10);
    iVar4 = gabi::call<s32>(0x02414A40, iVar7 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 0x18);
    iVar5 = gabi::call<s32>(0x02414A40, iVar7 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 0x20);
    if (iVar1 != 0 && ((iVar6 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0xc)) + 0xd4)), iVar1)), iVar6 == 0)) {
        iVar1 = 0;
    }
    if (iVar2 != 0 && ((iVar6 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0xc)) + 0xd4)), iVar2)), iVar6 == 0)) {
        iVar2 = 0;
    }
    if (iVar3 != 0 && ((iVar6 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar3 + 0xc)) + 0xd4)), iVar3)), iVar6 == 0)) {
        iVar3 = 0;
    }
    if (iVar4 != 0 && ((iVar6 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar4 + 0xc)) + 0xd4)), iVar4)), iVar6 == 0)) {
        iVar4 = 0;
    }
    if (iVar5 != 0 && ((iVar6 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar5 + 0xc)) + 0xd4)), iVar5)), iVar6 == 0)) {
        iVar5 = 0;
    }
    if (iVar1 == 0 && iVar2 == 0 && (iVar3 == 0 && iVar4 == 0) && iVar5 == 0) {
        if (0 < gabi::load<s32>((u32)(arg0 + 0x738))) {
            iVar1 = gabi::load<s32>((u32)(arg0 + 0x738)) + -1;
            gabi::store<s32>((u32)(arg0 + 0x738), iVar1);
            iVar1 = gabi::call<s32>(0x02414A40, iVar7 + iVar1 * 0x170);
            iVar2 = gabi::call<s32>(0x02414A40, iVar7 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 8);
            iVar3 = gabi::call<s32>(0x02414A40, iVar7 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 0x10);
            iVar4 = gabi::call<s32>(0x02414A40, iVar7 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 0x18);
            iVar5 = gabi::call<s32>(0x02414A40, iVar7 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 0x20);
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0xc)) + 0xa4)), dVar9, iVar1);
            if (iVar2 != 0) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0xc)) + 0xa4)), dVar9, iVar2);
            }
            if (iVar3 != 0) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar3 + 0xc)) + 0xa4)), dVar9, iVar3);
            }
            if (iVar4 != 0) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar4 + 0xc)) + 0xa4)), dVar9, iVar4);
            }
            if (iVar5 != 0) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar5 + 0xc)) + 0xa4)), dVar9, iVar5);
            }
        }
    } else {
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0xc)) + 0x54)), dVar8, iVar1);
        if (iVar2 != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0xc)) + 0x54)), dVar8, iVar2);
        }
        if (iVar3 != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar3 + 0xc)) + 0x54)), dVar8, iVar3);
        }
        if (iVar4 != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar4 + 0xc)) + 0x54)), dVar8, iVar4);
        }
        if (iVar5 != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar5 + 0xc)) + 0x54)), dVar8, iVar5);
        }
        if (0 < gabi::load<s32>((u32)(arg0 + 0x738))) {
            iVar1 = gabi::load<s32>((u32)(arg0 + 0x738)) + -1;
            gabi::store<s32>((u32)(arg0 + 0x738), iVar1);
            iVar1 = gabi::call<s32>(0x02414A40, iVar7 + iVar1 * 0x170);
            iVar2 = gabi::call<s32>(0x02414A40, iVar7 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 8);
            iVar3 = gabi::call<s32>(0x02414A40, iVar7 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 0x10);
            iVar4 = gabi::call<s32>(0x02414A40, iVar7 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 0x18);
            iVar5 = gabi::call<s32>(0x02414A40, iVar7 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 0x20);
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0xc)) + 0xa4)), dVar9, iVar1);
            if (iVar2 != 0) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0xc)) + 0xa4)), dVar9, iVar2);
            }
            if (iVar3 != 0) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar3 + 0xc)) + 0xa4)), dVar9, iVar3);
            }
            if (iVar4 != 0) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar4 + 0xc)) + 0xa4)), dVar9, iVar4);
            }
            if (iVar5 != 0) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar5 + 0xc)) + 0xa4)), dVar9, iVar5);
            }
            gabi::store<u32>((u32)(arg0 + 0x73c), 1u);
            goto LAB_025b7850;
        }
    }
    gabi::store<u32>((u32)(arg0 + 0x73c), 0u);
LAB_025b7850:
    return;
}

VERIFY(0x025B73D8, func_025B73D8);
