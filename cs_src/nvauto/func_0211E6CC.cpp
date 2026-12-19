#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0211E6CC {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x4];
};

static void func_0211E6CC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0211E6CC, void, arg0, arg1);
    gabi::Local<Frame_0211E6CC> frame;
    s32 arg1_00;
    s32 iVar1;

    arg1_00 = gabi::call<s32>(0x0211E564, arg1);
    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>(gabi::ea(frame.get()->sp8), gabi::load<u32>(gabi::load<u32>((u32)(iVar1 + 0x6c)))); gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>(gabi::load<u32>((u32)(iVar1 + 0x6c)) + 1 * 4));
    iVar1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    if (iVar1 == 0) {
        gabi::store<u32>(gabi::ea(frame.get()->sp14), 0u);
        gabi::store<u32>(gabi::ea(frame.get()->sp2C), gabi::load<u32>(gabi::ea(frame.get()->spC)));
        gabi::store<u32>(gabi::ea(frame.get()->sp10), 0u); gabi::store<u32>(gabi::ea(frame.get()->sp34), 0u); gabi::store<u32>(gabi::ea(frame.get()->sp30), 0u);
        gabi::store<u32>(gabi::ea(frame.get()->sp28), gabi::load<u32>(gabi::ea(frame.get()->sp8)));
        gabi::call<void>(0x02256F84, (s32)gabi::ea(frame.get()->sp18), arg1_00, (s32)gabi::ea(frame.get()->sp28));
        gabi::store<u32>((u32)arg0, gabi::load<u32>(gabi::ea(frame.get()->sp18)));
        gabi::store<u32>((u32)(arg0 + 4), gabi::load<u32>(gabi::ea(frame.get()->sp1C)));
        gabi::store<u32>((u32)(arg0 + 0xc), gabi::load<u32>(gabi::ea(frame.get()->sp24)));
        gabi::store<u32>((u32)(arg0 + 8), gabi::load<u32>(gabi::ea(frame.get()->sp20)));
    } else {
        iVar1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        gabi::store<u32>(gabi::ea(frame.get()->sp10), gabi::load<u32>((u32)(iVar1 + 0x14)));
        gabi::store<u32>(gabi::ea(frame.get()->sp2C), gabi::load<u32>(gabi::ea(frame.get()->spC)));
        gabi::store<u32>(gabi::ea(frame.get()->sp14), 0u); gabi::store<u32>(gabi::ea(frame.get()->sp34), 0u);
        gabi::store<u32>(gabi::ea(frame.get()->sp28), gabi::load<u32>(gabi::ea(frame.get()->sp8)));
        gabi::store<u32>(gabi::ea(frame.get()->sp30), gabi::load<u32>(gabi::ea(frame.get()->sp10)));
        gabi::call<void>(0x02256F84, (s32)gabi::ea(frame.get()->sp18), arg1_00, (s32)gabi::ea(frame.get()->sp28));
        gabi::store<u32>((u32)arg0, gabi::load<u32>(gabi::ea(frame.get()->sp18)));
        gabi::store<u32>((u32)(arg0 + 4), gabi::load<u32>(gabi::ea(frame.get()->sp1C)));
        gabi::store<u32>((u32)(arg0 + 0xc), gabi::load<u32>(gabi::ea(frame.get()->sp24)));
        gabi::store<u32>((u32)(arg0 + 8), gabi::load<u32>(gabi::ea(frame.get()->sp20)));
    }
    return;
}

VERIFY(0x0211E6CC, func_0211E6CC);
