#include "paintsplash.h"

struct Frame_022EA14C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static void func_022EA14C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022EA14C, void, arg0);
    gabi::Local<Frame_022EA14C> frame;
    s32 iVar1;
    s8 cVar2;
    u32 arg1;

    gabi::store<u32>((u32)(arg0 + 0x4ec), gabi::load<u32>((u32)(arg0 + 0x4ec)) & 0x3fffffff | 0x40000000);
    gabi::call<void>(0x022688A0, arg0);
    arg1 = gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x978)) + 0xc));
    if (arg1 != 0x0u && gabi::load<s8>(arg1) != '\0') {
        gabi::call<void>(0x0226201C, arg0, (s32)arg1);
    }
    gabi::call<void>(0x0225DF18, arg0);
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
    gabi::call<void>(0x022E81D0, arg0, 0);
    iVar1 = gabi::load<s32>((u32)(arg0 + 0x97c));
    gabi::store<u32>((u32)(arg0 + 0xb98), gabi::load<u32>((u32)(arg0 + 0xba0)));
    gabi::store<u32>((u32)(arg0 + 0xb9c), gabi::load<u32>((u32)(arg0 + 0xba4)));
    gabi::store<u32>((u32)(arg0 + 0xba0), 0u);
    gabi::store<u32>((u32)(arg0 + 0xba4), 0u);
    if (iVar1 != 0) {
        gabi::call<void>(0x02267370, arg0, gabi::load<s32>((u32)(iVar1 + 0x28)), gabi::load<s32>((u32)(iVar1 + 0x2c)), (s32)(u32)gabi::load<u8>((u32)(iVar1 + 0x24)), 0);
        iVar1 = gabi::call<s32>(0x0225A624, arg0);
        if (iVar1 != 0) {
            gabi::store<u8>((u32)(arg0 + 0x8a8), 1u);
        }
    }
    gabi::store<u32>(gabi::ea(frame.get()->sp24), gabi::load<u32>((u32)(arg0 + 0xb9c))); gabi::store<u32>(gabi::ea(frame.get()->sp20), gabi::load<u32>((u32)(arg0 + 0xb98)));
    gabi::call<void>(0x022E9998, arg0, (s32)gabi::ea(frame.get()->sp20), gabi::load<s32>((u32)(arg0 + 0x978)));
    cVar2 = gabi::call<s8>(0x02263DFC, arg0);
    if (cVar2 == '\0') {
        gabi::call<void>(0x022E9EF8, arg0);
    }
    return;
}

VERIFY(0x022EA14C, func_022EA14C);
