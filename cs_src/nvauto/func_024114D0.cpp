#include "paintsplash.h"
#include "Class_02410FE8.h"
#include "g_globals.h"

static void func_024114D0(Class_02410FE8* arg0)
{
    PAINTSPLASH_FUNC(0x024114D0, void, arg0);
    f32 callRet0;

    if ((s32)arg0->field_0x37C.get() != 0) {
        arg0->field_0x37C = 0u;
        return;
    }
    callRet0 = gabi::call<f32>(0x0240CCE0, gabi::ea(arg0));
    gabi::store<f32>(gabi::ea(arg0) + 0x2E8, callRet0); gabi::store<u8>(gabi::ea(arg0) + 0x37C, 0u); gabi::store<s8>(gabi::ea(arg0) + 0x37D, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x37E, (s8)1);
    gabi::call<void>(0x0240EF20, gabi::ea(arg0), g_10043944.get());
}

VERIFY(0x024114D0, func_024114D0);
