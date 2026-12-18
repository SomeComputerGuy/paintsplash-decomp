#include "paintsplash.h"

static void func_025ABF34(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025ABF34, void, arg0);
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    f64 dVar7;
    f64 dVar8;

    iVar6 = arg0 + 8;
    iVar1 = gabi::call<s32>(0x02414A40, iVar6 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170);
    iVar2 = gabi::call<s32>(0x02414A40, iVar6 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 8);
    iVar3 = gabi::call<s32>(0x02414A40, iVar6 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 0x10);
    iVar4 = gabi::call<s32>(0x02414A40, iVar6 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 0x18);
    iVar6 = gabi::call<s32>(0x02414A40, iVar6 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 0x20);
    if (iVar1 != 0 && ((iVar5 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0xc)) + 0xd4)), iVar1)), iVar5 == 0)) {
        iVar1 = 0;
    }
    if (iVar2 != 0 && ((iVar5 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0xc)) + 0xd4)), iVar2)), iVar5 == 0)) {
        iVar2 = 0;
    }
    if (iVar3 != 0 && ((iVar5 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar3 + 0xc)) + 0xd4)), iVar3)), iVar5 == 0)) {
        iVar3 = 0;
    }
    if (iVar4 != 0 && ((iVar5 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar4 + 0xc)) + 0xd4)), iVar4)), iVar5 == 0)) {
        iVar4 = 0;
    }
    if (iVar6 != 0 && ((iVar5 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar6 + 0xc)) + 0xd4)), iVar6)), iVar5 == 0)) {
        iVar6 = 0;
    }
    dVar7 = (f64)gabi::load<f32>(0x10087978u);
    if (iVar1 == 0) {
        if (iVar2 != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0xc)) + 0x54)), dVar7, iVar2);
        }
        if (iVar3 != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar3 + 0xc)) + 0x54)), dVar7, iVar3);
        }
        if (iVar4 != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar4 + 0xc)) + 0x54)), dVar7, iVar4);
        }
        if (iVar6 != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar6 + 0xc)) + 0x54)), dVar7, iVar6);
        }
        iVar2 = 0; iVar4 = 0; iVar3 = 0; iVar6 = 0;
        if (gabi::load<s32>((u32)(arg0 + 0x738)) == 0) {
            gabi::store<u32>((u32)(arg0 + 0x73c), 0u);
        }
    }
    dVar8 = (f64)gabi::load<f32>(0x1008797Cu);
    if (iVar1 != 0 && ((iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0xc)) + 0xe4)), iVar1)), iVar1 == 0)) {
        dVar7 = dVar8;
    }
    if (iVar2 != 0 && ((iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0xc)) + 0xe4)), iVar2)), iVar1 == 0)) {
        dVar7 = dVar8;
    }
    if (iVar3 != 0 && ((iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar3 + 0xc)) + 0xe4)), iVar3)), iVar1 == 0)) {
        dVar7 = dVar8;
    }
    if (iVar4 != 0 && ((iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar4 + 0xc)) + 0xe4)), iVar4)), iVar1 == 0)) {
        dVar7 = dVar8;
    }
    if (iVar6 != 0 && ((iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar6 + 0xc)) + 0xe4)), iVar6)), iVar1 == 0)) {
        dVar7 = dVar8;
    }
    gabi::store<f32>((u32)(gabi::load<s32>((u32)(arg0 + 4)) + 0x370), (f32)dVar7);
    return;
}

VERIFY(0x025ABF34, func_025ABF34);
