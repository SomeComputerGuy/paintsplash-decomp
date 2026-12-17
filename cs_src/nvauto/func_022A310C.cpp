#include "paintsplash.h"

struct Frame_022A310C {
    u8 sp8[0x14];
};

static void func_022A310C(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022A310C, void, arg0, farg0);
    gabi::Local<Frame_022A310C> frame;

    gabi::store<f32>(arg0 + 0x24, farg0);
    gabi::call<void>(0x0226D550, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0));
    gabi::call<void>(0x022A30F4, arg0 + 0x38, gabi::fadds_ppc(farg0, gabi::load<f32>(0x100B4B70u)));
    gabi::call<void>(0x022A30FC, arg0 + 0x278, farg0);
    gabi::call<void>(0x022A3104, arg0 + 0x2A8, (f32)gabi::cpu->f[1].ps0);
}

VERIFY(0x022A310C, func_022A310C);
