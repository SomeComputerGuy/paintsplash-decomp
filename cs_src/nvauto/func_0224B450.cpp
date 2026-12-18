#include "paintsplash.h"

struct Frame_0224B450 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x8];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x4];
    u8 sp38[0x4];
    u8 sp3C[0x8];
};

static void func_0224B450(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0224B450, void, arg0, arg1);
    gabi::Local<Frame_0224B450> frame;
    u32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>((u32)arg1)); gabi::store<u32>(gabi::ea(frame.get()->sp20), gabi::load<u32>((u32)(arg1 + 0x14))); gabi::store<u32>(gabi::ea(frame.get()->sp1C), gabi::load<u32>((u32)(arg1 + 0x10))); gabi::store<u32>(gabi::ea(frame.get()->sp34), gabi::load<u32>((u32)(arg1 + 0x20))); gabi::store<u32>(gabi::ea(frame.get()->sp3C), 0u); gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>((u32)(arg1 + 8))); gabi::store<u32>(gabi::ea(frame.get()->sp18), gabi::load<u32>((u32)(arg1 + 0xc))); gabi::store<u32>(gabi::ea(frame.get()->sp14), 0u); gabi::store<u32>(gabi::ea(frame.get()->sp38), 0u); gabi::store<u32>(gabi::ea(frame.get()->sp28), gabi::load<u32>((u32)(arg1 + 0x18))); gabi::store<u32>(gabi::ea(frame.get()->sp2C), gabi::load<u32>((u32)(arg1 + 0x1c))); gabi::store<u32>(gabi::ea(frame.get()->sp10), gabi::load<u32>((u32)(arg1 + 4))); gabi::store<u32>(gabi::ea(frame.get()->sp30), 1u);
    callRet0 = gabi::call<u32>(0x022489A4, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
    gabi::store<u32>(gabi::ea(frame.get()->sp14), callRet0);
    gabi::call<void>(0x0224B440, arg0, (s32)gabi::ea(frame.get()->sp8));
    return;
}

VERIFY(0x0224B450, func_0224B450);
