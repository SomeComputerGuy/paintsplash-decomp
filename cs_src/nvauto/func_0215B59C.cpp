#include "paintsplash.h"
#include "Class_0215B59C.h"
#include "g_globals.h"

static f32 func_0215B59C(Class_0215B59C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0215B59C, f32, arg0, arg1);
    s32 callRet0;

    if (((s32)arg0->field_0x530.get() | (s32)arg0->field_0x534.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x530) != 0) {
        callRet0 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x530);
        gabi::call<void>(0x02134AD0, callRet0);
        return gabi::call<f32>(0x0216302C, (s32)gabi::cpu->r[3], arg1);
    }
    return g_1001B2B8.get();
}

VERIFY(0x0215B59C, func_0215B59C);
