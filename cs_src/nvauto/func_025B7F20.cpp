#include "paintsplash.h"

static void func_025B7F20(s32 arg0, s32 arg1, f32 arg2, f32 arg3)
{
    PAINTSPLASH_FUNC(0x025B7F20, void, arg0, arg1, arg2, arg3);
    s32 arg0_00;
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    f64 dVar6;
    f64 dVar7;

    dVar7 = (f64)arg3; dVar6 = (f64)arg2;
    if (gabi::load<s32>((u32)(arg0 + 0x73c)) != 2) {
        iVar5 = arg0 + 8;
        arg0_00 = gabi::call<s32>(0x02414A40, iVar5 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170);
        iVar1 = gabi::call<s32>(0x02414A40, iVar5 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 8);
        iVar2 = gabi::call<s32>(0x02414A40, iVar5 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 0x10);
        iVar3 = gabi::call<s32>(0x02414A40, iVar5 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 0x18);
        iVar5 = gabi::call<s32>(0x02414A40, iVar5 + gabi::load<s32>((u32)(arg0 + 0x738)) * 0x170 + 0x20);
        if (arg0_00 != 0 && ((iVar4 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0_00 + 0xc)) + 0xd4)), arg0_00)), iVar4 == 0)) {
            arg0_00 = 0;
        }
        if (iVar1 != 0 && ((iVar4 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0xc)) + 0xd4)), iVar1)), iVar4 == 0)) {
            iVar1 = 0;
        }
        if (iVar2 != 0 && ((iVar4 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0xc)) + 0xd4)), iVar2)), iVar4 == 0)) {
            iVar2 = 0;
        }
        if (iVar3 != 0 && ((iVar4 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar3 + 0xc)) + 0xd4)), iVar3)), iVar4 == 0)) {
            iVar3 = 0;
        }
        if (iVar5 != 0) {
            iVar4 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar5 + 0xc)) + 0xd4)), iVar5);
            if (iVar4 == 0) {
                iVar5 = 0;
            }
        }
        if (arg0_00 != 0 || iVar1 != 0 || (iVar2 != 0 || iVar3 != 0) || iVar5 != 0) {
            gabi::call<void>(0x025DAC58, arg0_00, arg1, (f32)dVar6, (f32)dVar7);
        }
    }
    return;
}

VERIFY(0x025B7F20, func_025B7F20);
