#include "paintsplash.h"
#include "Class_022A2DC8.h"
#include "g_globals.h"

struct Frame_022A310C {
    u8 sp8[0x14];
};

static void func_022A310C(Class_022A2DC8* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022A310C, void, arg0, farg0);
    gabi::Local<Frame_022A310C> frame;

    arg0->field_0x24 = farg0;
    gabi::call<void>(0x0226D550, (s32)gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get());
    gabi::call<void>(0x022A30F4, gabi::ea(arg0) + 0x38, gabi::fadds_ppc(farg0, g_100B4B70.get()));
    gabi::call<void>(0x022A30FC, gabi::ea(arg0) + 0x278, farg0);
    gabi::call<void>(0x022A3104, gabi::ea(arg0) + 0x2A8, (f32)gabi::cpu->f[1].ps0);
}

VERIFY(0x022A310C, func_022A310C);
