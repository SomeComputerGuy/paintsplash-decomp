#include "paintsplash.h"
#include "Class_022F95D0.h"

static void func_022F95D0(Class_022F95D0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022F95D0, void, arg0, arg1);
    f32 callRet0;

    if (arg1 != 0) {
        gabi::store<s8>(arg1 + 0xC, (s8)1);
        gabi::call<void>(0x022F7814, gabi::ea(arg0) + 0x1C, arg1);
        gabi::store<f32>(arg1 + 0x10, arg0->field_0x40.get());
        gabi::store<s32>(arg1 + 0x14, gabi::ea(arg0));
        callRet0 = gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x18) + 0x34), arg1);
        gabi::store<f32>(gabi::ea(arg0) + 0x40, gabi::fadds_ppc(arg0->field_0x40.get(), callRet0));
    }
}

VERIFY(0x022F95D0, func_022F95D0);
