#include "paintsplash.h"

static void func_025B7878(s32 arg0, f32 arg1)
{
    PAINTSPLASH_FUNC(0x025B7878, void, arg0, arg1);
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    f64 dVar7;

    dVar7 = (f64)arg1; iVar6 = arg0 + 8;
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
    if (iVar6 != 0) {
        iVar5 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar6 + 0xc)) + 0xd4)), iVar6);
        if (iVar5 == 0) {
            iVar6 = 0;
        }
    }
    if (iVar1 != 0 || iVar2 != 0 || (iVar3 != 0 || iVar4 != 0) || iVar6 != 0) {
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0xc)) + 0x94)), dVar7, iVar1, 0);
        if (iVar2 != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0xc)) + 0x94)), dVar7, iVar2, 0);
        }
        if (iVar3 != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar3 + 0xc)) + 0x94)), dVar7, iVar3, 0);
        }
        if (iVar4 != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar4 + 0xc)) + 0x94)), dVar7, iVar4, 0);
        }
        if (iVar6 != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar6 + 0xc)) + 0x94)), dVar7, iVar6, 0);
        }
    }
    return;
}

VERIFY(0x025B7878, func_025B7878);
