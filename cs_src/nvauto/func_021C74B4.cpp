#include "paintsplash.h"

struct Frame_021C74B4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_021C74B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x021C74B4, void, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Frame_021C74B4> frame;
    u32 arg0_00;
    s32 iVar1;
    u32 uVar2;

    gabi::store<u32>(gabi::ea(frame.get()->sp8), 0u); gabi::store<u32>(gabi::ea(frame.get()->spC), 0u);
    if (arg5 == 0) {
        arg5 = (s32)gabi::ea(frame.get()->sp8);
    }
    arg0_00 = gabi::call<u32>(0x021C87F0, 0, arg0, arg2, arg4, arg5);
    gabi::store<u32>((u32)(arg0 + arg1 * 4 + 0xa4), arg0_00);
    iVar1 = (s32)gabi::call<u32>(0x021C8B70, (s32)arg0_00);
    gabi::call<void>(0x023585D8, iVar1, gabi::load<s32>((u32)(arg0 + 0x114)));
    gabi::call<void>(0x021C8DF0, (s32)arg0_00, arg3);
    iVar1 = gabi::call<s32>(0x021C888C, (s32)arg0_00);
    gabi::store<u32>(gabi::ea(frame.get()->sp10), gabi::load<u32>((u32)(iVar1 + 0x98))); gabi::store<u32>(gabi::ea(frame.get()->sp14), gabi::load<u32>((u32)(iVar1 + 0x9c)));
    iVar1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp10));
    if (iVar1 != 0) {
        iVar1 = gabi::call<s32>(0x021C888C, (s32)arg0_00);
        gabi::store<u32>((u32)(iVar1 + 0x88), gabi::load<u32>((u32)(iVar1 + 0x88)) & 0xf7ffffffu);
    }
    if (gabi::load<s32>((u32)(arg0 + 0x98)) == 0) {
        gabi::store<u32>((u32)(arg0 + 0x98), arg0_00);
        uVar2 = gabi::call<u32>(0x021C8B70, (s32)arg0_00);
        gabi::store<s32>((u32)(arg0 + 0xa0), arg1);
        gabi::store<u32>((u32)(arg0 + 0x9c), uVar2);
    }
    return;
}

VERIFY(0x021C74B4, func_021C74B4);
