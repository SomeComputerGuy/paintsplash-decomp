#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0255B3A0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x10];
    u8 sp38[0x4];
    u8 sp3C[0x4];
    u8 sp40[0x4];
    u8 sp44[0x4];
};

static void func_0255B3A0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0255B3A0, void, arg0);
    gabi::Local<Frame_0255B3A0> frame;
    s32 iVar1;
    s32 iVar2;

    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>(gabi::ea(frame.get()->sp8), gabi::load<u32>(gabi::load<u32>((u32)(iVar1 + 0x6c)))); gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>(gabi::load<u32>((u32)(iVar1 + 0x6c)) + 1 * 4));
    iVar2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    if (iVar2 == 0) {
        gabi::store<u32>(gabi::ea(frame.get()->sp40), 0u);
        gabi::store<u32>(gabi::ea(frame.get()->sp3C), gabi::load<u32>(gabi::ea(frame.get()->spC)));
        gabi::store<u32>(gabi::ea(frame.get()->sp10), 0u); gabi::store<u32>(gabi::ea(frame.get()->sp24), 0u); gabi::store<u32>(gabi::ea(frame.get()->sp44), 0u);
        gabi::store<u32>(gabi::ea(frame.get()->sp38), gabi::load<u32>(gabi::ea(frame.get()->sp8)));
        gabi::store<u32>(gabi::ea(frame.get()->sp18), gabi::load<u32>(gabi::ea(frame.get()->sp8)));
        gabi::store<u32>(gabi::ea(frame.get()->sp20), 0u); gabi::store<u32>(gabi::ea(frame.get()->sp14), 0u);
        gabi::store<u32>(gabi::ea(frame.get()->sp1C), gabi::load<u32>(gabi::ea(frame.get()->spC)));
        iVar2 = gabi::call<s32>(0x0211E564, arg0);
        gabi::call<void>(0x02256F84, (s32)gabi::ea(frame.get()->sp28), iVar2, (s32)gabi::ea(frame.get()->sp38));
        iVar2 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp28));
        gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
        gabi::call<void>(0x022DB720, iVar2);
    } else {
        iVar2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        gabi::store<u32>(gabi::ea(frame.get()->sp10), gabi::load<u32>((u32)(iVar2 + 0x14)));
        gabi::store<u32>(gabi::ea(frame.get()->sp18), gabi::load<u32>(gabi::ea(frame.get()->sp8)));
        gabi::store<u32>(gabi::ea(frame.get()->sp1C), gabi::load<u32>(gabi::ea(frame.get()->spC)));
        gabi::store<u32>(gabi::ea(frame.get()->sp44), 0u);
        gabi::store<u32>(gabi::ea(frame.get()->sp3C), gabi::load<u32>(gabi::ea(frame.get()->spC)));
        gabi::store<u32>(gabi::ea(frame.get()->sp38), gabi::load<u32>(gabi::ea(frame.get()->sp8)));
        gabi::store<u32>(gabi::ea(frame.get()->sp24), 0u); gabi::store<u32>(gabi::ea(frame.get()->sp14), 0u);
        gabi::store<u32>(gabi::ea(frame.get()->sp20), gabi::load<u32>(gabi::ea(frame.get()->sp10)));
        gabi::store<u32>(gabi::ea(frame.get()->sp40), gabi::load<u32>(gabi::ea(frame.get()->sp10)));
        iVar2 = gabi::call<s32>(0x0211E564, arg0);
        gabi::call<void>(0x02256F84, (s32)gabi::ea(frame.get()->sp28), iVar2, (s32)gabi::ea(frame.get()->sp38));
        iVar2 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp28));
        gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
        gabi::call<void>(0x022DB720, iVar2);
    }
    return;
}

VERIFY(0x0255B3A0, func_0255B3A0);
