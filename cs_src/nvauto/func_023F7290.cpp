#include "paintsplash.h"

struct Frame_023F7290 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x1];
    u8 sp1D[0x7];
};

static void func_023F7290(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023F7290, void, arg0);
    gabi::Local<Frame_023F7290> frame;
    s32 var_r29;
    s32 var_r30;

    var_r29 = 0x80; var_r30 = arg0 + 0x418928;
    do {
        gabi::store<u8>(gabi::ea(frame.get()->sp1D), 0u); gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<u8>(gabi::ea(frame.get()->sp1C), 0u); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp18), 0);
        gabi::call<void>(0x0226DCAC, var_r30, (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s32>(var_r30 + 0x10, gabi::load<s32>(gabi::ea(frame.get()->sp18))); gabi::store<u8>(var_r30 + 0x14, gabi::load<u8>(gabi::ea(frame.get()->sp1C)));
        var_r29 -= 1;
        gabi::store<u8>(var_r30 + 0x15, gabi::load<u8>(gabi::ea(frame.get()->sp1D)));
        var_r30 += 0x18;
    } while (var_r29 != 0);
}

VERIFY(0x023F7290, func_023F7290);
