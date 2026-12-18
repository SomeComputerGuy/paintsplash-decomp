#include "paintsplash.h"

struct Frame_02521858 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x8];
};

static void func_02521858(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02521858, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02521858> frame;
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    s8 cVar7;
    u32 piVar4;
    u32 uVar5;
    s32 iVar6;

    gabi::store<u32>(gabi::ea(frame.get()->sp8), gabi::load<u32>((u32)arg0)); gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>((u32)(arg0 + 4))); gabi::store<u32>(gabi::ea(frame.get()->sp10), gabi::load<u32>((u32)(arg0 + 8))); gabi::store<u32>(gabi::ea(frame.get()->sp14), gabi::load<u32>((u32)(arg0 + 0xc)));
    iVar1 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    gabi::store<u32>(gabi::ea(frame.get()->sp18), gabi::load<u32>((u32)arg1)); gabi::store<u32>(gabi::ea(frame.get()->sp1C), gabi::load<u32>((u32)(arg1 + 4))); gabi::store<u32>(gabi::ea(frame.get()->sp20), gabi::load<u32>((u32)(arg1 + 8))); gabi::store<u32>(gabi::ea(frame.get()->sp24), gabi::load<u32>((u32)(arg1 + 0xc)));
    iVar2 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp18));
    iVar3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if ((gabi::load<u32>((u32)(iVar3 + 0x68)) & 0x80000000u) != 0) {
        cVar7 = gabi::call<s8>(0x022637E0, iVar1);
        if (cVar7 == '\0') {
            iVar2 = gabi::call<s32>(0x02515D00, iVar1, 0, 0, gabi::load<f32>(0x1006C4A0u));
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x974)) + 0x10c)), iVar1, iVar2, 0, 0);
        }
        iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<u32>((u32)(iVar1 + 0x14), 0u);
        return;
    }
    iVar3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    piVar4 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar3 + 0x34)));
    if (gabi::load<s32>(piVar4) < 1) {
        iVar3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        piVar4 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar3 + 0x34)));
        iVar3 = gabi::call<s32>(0x02413D20, arg2, arg3);
        gabi::store<s32>(piVar4, iVar3);
        uVar5 = gabi::call<u32>(0x025149B0, iVar1, iVar2, 1);
        iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<u32>((u32)(iVar1 + 0x14), uVar5 ^ 1);
    } else {
        iVar3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        piVar4 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar3 + 0x34)));
        iVar3 = gabi::load<s32>(piVar4) + -1;
        if (iVar3 < 0) {
            iVar3 = 0;
        }
        iVar6 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        piVar4 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar6 + 0x34)));
        gabi::store<s32>(piVar4, iVar3);
        uVar5 = gabi::call<u32>(0x025149B0, iVar1, iVar2, 0);
        iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<u32>((u32)(iVar1 + 0x14), uVar5 ^ 1);
    }
    return;
}

VERIFY(0x02521858, func_02521858);
