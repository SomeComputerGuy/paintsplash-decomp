#include "paintsplash.h"

struct Frame_02423478 {
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x14];
    u8 sp30[0x8];
};

static void func_02423478(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02423478, void, arg0);
    gabi::Local<Frame_02423478> frame;
    u32 uVar1;
    s32 iVar2;
    u32 uVar3;
    s32 iVar4;
    s32 iVar5;
    f64 dVar6;

    gabi::call<void>(0x0262FC28, arg0, gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F6Cu) + 0xc)), gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F6Cu) + 4)), 0x10046260);
    gabi::call<void>(0x0262FE84, arg0);
    gabi::call<void>(0x02631A74, arg0);
    iVar2 = gabi::load<s32>(0x10092A74u); dVar6 = (f64)gabi::load<f32>(0x10046208u);
    gabi::call<void>(0x02633A30, arg0, 0x100462b4, 0x100462c0, 0x10046244, gabi::load<s32>(0x10092A74u), 1, 0, 1, gabi::load<f32>(0x10046208u));
    gabi::call<void>(0x02633A30, arg0, 0x1004620c, 0x1004627c, 0x100462cc, iVar2, 1, 0, 1, (f32)dVar6);
    gabi::call<void>(0x02633A30, arg0, 0x10046234, 0x100462dc, 0x10046288, iVar2, 1, 0, 1, (f32)dVar6);
    gabi::call<void>(0x02633A30, arg0, 0x100462b4, 0x10046298, 0x10046244, iVar2, 1, 0, 1, (f32)dVar6);
    gabi::call<void>(0x02633A30, arg0, 0x1004620c, 0x100462e8, 0x100462cc, iVar2, 1, 0, 1, (f32)dVar6);
    gabi::call<void>(0x02633A30, arg0, 0x10046234, 0x10046254, 0x10046288, iVar2, 1, 0, 1, (f32)dVar6);
    gabi::call<void>(0x02630994, arg0, 0x100462f8, 0x10046214, 0);
    gabi::store<u32>(gabi::ea(frame.get()->sp18), 0xffffu); gabi::store<u32>(gabi::ea(frame.get()->sp30), gabi::ea(frame.get()->sp10)); gabi::store<u32>(gabi::ea(frame.get()->sp10), 0x100461d0u); gabi::store<u32>(gabi::ea(frame.get()->sp1C), 0x2423bfcu); gabi::store<s32>(gabi::ea(frame.get()->sp14), arg0);
    gabi::call<void>(0x0263263C, arg0, 0, 0x100462b4, 0x1004621c, (s32)gabi::load<u32>(gabi::ea(frame.get()->sp30)));
    gabi::call<void>(0x0263263C, arg0, 1, 0x1004620c, 0x1004623c, (s32)gabi::ea(frame.get()->sp10));
    gabi::call<void>(0x0263263C, arg0, 2, 0x10046234, 0x1004622c, (s32)gabi::ea(frame.get()->sp10));
    gabi::call<void>(0x0263263C, arg0, 3, 0x10046304, 0x10046224, (s32)gabi::ea(frame.get()->sp10));
    gabi::call<void>(0x0263263C, arg0, 4, 0x100462f8, 0x100462a8, 0x101669f0);
    iVar2 = gabi::call<s32>(0x02630598, arg0, 0x100462b4);
    gabi::store<u32>((u32)(iVar2 + 0xd0), gabi::load<u32>((u32)(iVar2 + 0xd0)) | 1);
    iVar2 = gabi::call<s32>(0x02630598, arg0, 0x1004620c);
    gabi::store<u32>((u32)(iVar2 + 0xd0), gabi::load<u32>((u32)(iVar2 + 0xd0)) | 1);
    iVar2 = gabi::call<s32>(0x02630598, arg0, 0x10046234);
    gabi::store<u32>((u32)(iVar2 + 0xd0), gabi::load<u32>((u32)(iVar2 + 0xd0)) | 1);
    iVar2 = gabi::call<s32>(0x02630598, arg0, 0x10046304);
    iVar4 = 0; iVar5 = 5;
    gabi::store<u32>((u32)(iVar2 + 0xd0), gabi::load<u32>((u32)(iVar2 + 0xd0)) | 1);
    uVar3 = gabi::load<u32>((u32)(arg0 + 0xe0));
    do {
        uVar1 = (u32)((s32)(iVar4 & 0x20 ? 0u : (u32)1 << (iVar4 & 0x1F)));
        iVar4 = iVar4 + 1; uVar3 = uVar3 | uVar1; iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    gabi::store<u32>((u32)(arg0 + 0xe0), uVar3);
    return;
}

VERIFY(0x02423478, func_02423478);
