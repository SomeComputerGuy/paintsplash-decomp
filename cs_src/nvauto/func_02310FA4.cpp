#include "paintsplash.h"
#include "Class_02310FA4.h"
#include "g_globals.h"

static void func_02310FA4(Class_02310FA4* arg0)
{
    PAINTSPLASH_FUNC(0x02310FA4, void, arg0);
    s32 callRet0;

    gabi::store<f32>(gabi::ea(arg0) + 0x10, gabi::fadds_ppc(arg0->field_0x10.get(), gabi::load<f32>(gabi::load<u32>(g_100B5EEC.get() + 0x190) + 0x10)));
    callRet0 = gabi::call<s32>(0x02306A94, gabi::ea(arg0));
    if (!(arg0->field_0x10.get() < (f32)(f64)gabi::load<s32>(callRet0 + 0x3C))) {
        gabi::store<s32>(gabi::ea(arg0) + 0xC, 0xA);
        gabi::store<f32>(gabi::ea(arg0) + 0x10, g_1003689C.get());
    }
}

VERIFY(0x02310FA4, func_02310FA4);
