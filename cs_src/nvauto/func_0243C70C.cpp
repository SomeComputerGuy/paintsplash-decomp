#include "paintsplash.h"
#include "Class_0243C70C.h"

static void func_0243C70C(Class_0243C70C* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0243C70C, void, arg0, arg1, arg2, arg3);
    s32 callRet0;

    if ((s32)arg0->field_0x4.get() >= 0) {
        callRet0 = gabi::call<s32>(0xC0004488, (s32)arg0->field_0x8.get(), gabi::ea(arg0) + 0xC, arg1, arg2, 1, 0, (s32)arg0->field_0xA8C.get(), 0);
        gabi::store<s32>(gabi::ea(arg0) + 4, callRet0);
    }
}

VERIFY(0x0243C70C, func_0243C70C);
