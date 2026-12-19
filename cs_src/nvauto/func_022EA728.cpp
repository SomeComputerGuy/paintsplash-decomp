#include "paintsplash.h"
#include "g_globals.h"

struct Frame_022EA728 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x8];
};

static void func_022EA728(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022EA728, void, arg0);
    gabi::Local<Frame_022EA728> frame;
    s32 iVar1;

    if (gabi::load<s8>((u32)(arg0 + 0x8a8)) == '\0') {
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x974)) + 0x1bc)), arg0);
    }
    gabi::call<void>(0x022EA424, arg0);
    gabi::call<void>(0x022EA4CC, arg0);
    gabi::call<void>(0x022674BC, arg0);
    gabi::call<void>(0x02267880, arg0);
    iVar1 = gabi::call<s32>(0x0225A598, arg0);
    iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x24)) + 0xb4)));
    if (iVar1 != 0) {
        iVar1 = gabi::call<s32>(0x0225A598, arg0);
        iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x24)) + 0xb4)));
        gabi::store<u32>(gabi::ea(frame.get()->sp8), gabi::load<u32>((u32)(iVar1 + 0x98))); gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>((u32)(iVar1 + 0x9c)));
        iVar1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        if (iVar1 != 0) {
            iVar1 = gabi::call<s32>(0x0225A598, arg0);
            iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x24)) + 0xb4)));
            gabi::store<u32>(gabi::ea(frame.get()->sp10), gabi::load<u32>((u32)(iVar1 + 0x98))); gabi::store<u32>(gabi::ea(frame.get()->sp14), gabi::load<u32>((u32)(iVar1 + 0x9c)));
            iVar1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp10));
            gabi::store<u32>(gabi::ea(frame.get()->sp18), gabi::load<u32>((u32)(arg0 + 0x540))); gabi::store<u32>(gabi::ea(frame.get()->sp1C), gabi::load<u32>((u32)(arg0 + 0x544)));
            gabi::call<void>(0x025A7E84, iVar1, (s32)gabi::ea(frame.get()->sp18));
        }
    }
    gabi::call<void>(0x022EA5F0, arg0);
    gabi::call<void>(0x0225FA54, arg0);
    gabi::call<void>(0x022623D4, arg0, g_1003428C.get());
    gabi::call<void>(0x0225FB58, arg0);
    return;
}

VERIFY(0x022EA728, func_022EA728);
