#include "paintsplash.h"

struct Frame_023465C0 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_023465C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023465C0, void, arg0);
    gabi::Local<Frame_023465C0> frame;
    s32 iVar1;
    u32 arg1;

    arg1 = gabi::ea(frame.get()->sp8);
    iVar1 = gabi::call<s32>(0x023463B4, arg0, (s32)arg1);
    if (iVar1 == 0) {
        gabi::call<void>(0x02346584, arg0, (s32)arg1, gabi::load<s32>(gabi::ea(frame.get()->sp8)), gabi::load<s32>(gabi::ea(frame.get()->spC)));
    }
    return;
}

VERIFY(0x023465C0, func_023465C0);
