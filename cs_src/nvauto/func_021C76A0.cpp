#include "paintsplash.h"

struct Frame_021C76A0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x8];
};

static s32 func_021C76A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x021C76A0, s32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_021C76A0> frame;
    s32 iVar1;
    s32 iVar2;
    s32 arg1_00;

    if (gabi::load<s32>((u32)(arg0 + 0x9c)) == 0) {
        return 0;
    }
    iVar1 = gabi::call<s32>(0x0235846C, gabi::load<s32>((u32)(arg0 + 0x9c)), 0, arg1, arg2);
    iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x24)) + 0xb4)), arg0);
    gabi::store<u32>(gabi::ea(frame.get()->sp8), gabi::load<u32>((u32)(iVar2 + 0x98))); gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>((u32)(iVar2 + 0x9c)));
    iVar2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    if (iVar2 != 0) {
        iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x24)) + 0xb4)), arg0);
        if ((gabi::load<u32>((u32)(iVar2 + 0x88)) >> 0x1b & 1) == 1 || arg3 != 0) {
            iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x24)) + 0xb4)), arg0);
            gabi::store<u32>(gabi::ea(frame.get()->sp18), gabi::load<u32>((u32)(iVar2 + 0x98))); gabi::store<u32>(gabi::ea(frame.get()->sp1C), gabi::load<u32>((u32)(iVar2 + 0x9c)));
            iVar2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp18));
            gabi::call<void>(0x025A56C8, iVar2, arg2, 0);
        } else {
            iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x24)) + 0xb4)), arg0);
            gabi::store<u32>(gabi::ea(frame.get()->sp10), gabi::load<u32>((u32)(iVar2 + 0x98))); gabi::store<u32>(gabi::ea(frame.get()->sp14), gabi::load<u32>((u32)(iVar2 + 0x9c)));
            iVar2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp10));
            arg1_00 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x24)) + 0xb4)), arg0);
            gabi::call<void>(0x025A812C, iVar2, arg1_00, arg1, arg2);
        }
    }
    return iVar1;
}

VERIFY(0x021C76A0, func_021C76A0);
