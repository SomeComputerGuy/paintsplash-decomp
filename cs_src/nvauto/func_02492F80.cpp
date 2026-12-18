#include "paintsplash.h"

struct Frame_02492F80 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static u32 func_02492F80(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02492F80, u32, arg0);
    gabi::Local<Frame_02492F80> frame;
    u32 uVar1;
    s32 iVar2;

    gabi::store<u32>(gabi::ea(frame.get()->sp8), gabi::load<u32>((u32)arg0)); gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>((u32)(arg0 + 4))); gabi::store<u32>(gabi::ea(frame.get()->sp10), 0u); gabi::store<u32>(gabi::ea(frame.get()->sp14), 0u);
    uVar1 = gabi::call<u32>(0x02121874, gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F40u) + 0x88)) + 0x28)), (s32)gabi::ea(frame.get()->sp8));
    iVar2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<u32>((u32)(iVar2 + 0x14), 1u);
    return uVar1;
}

VERIFY(0x02492F80, func_02492F80);
