#include "paintsplash.h"
#include "Class_0230A3A4.h"
#include "g_globals.h"

static void func_0230A3A4(Class_0230A3A4* arg0)
{
    PAINTSPLASH_FUNC(0x0230A3A4, void, arg0);
    s32 callRet0;

    gabi::store<f32>(gabi::ea(arg0) + 0x10, gabi::fadds_ppc(arg0->field_0x10.get(), gabi::load<f32>(gabi::load<u32>(g_100B5EEC.get() + 0x190) + 0x10)));
    callRet0 = gabi::call<s32>(0x02306A94, gabi::ea(arg0));
    if (!(arg0->field_0x10.get() < gabi::load<f32>(callRet0 + 0x1C0))) {
        gabi::call<void>(0x02309F98, gabi::ea(arg0), 4);
    }
}

VERIFY(0x0230A3A4, func_0230A3A4);
