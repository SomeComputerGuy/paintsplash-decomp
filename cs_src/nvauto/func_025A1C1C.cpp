#include "paintsplash.h"
#include "Class_025A1C1C.h"

static void func_025A1C1C(Class_025A1C1C* arg0)
{
    PAINTSPLASH_FUNC(0x025A1C1C, void, arg0);
    if (((s32)arg0->field_0x0.get() | (s32)arg0->field_0x4.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0)) != 0) {
        gabi::call<s32>(0x025DA5A8, gabi::call<s32>(0x02414A40, gabi::ea(arg0)));
    }
}

VERIFY(0x025A1C1C, func_025A1C1C);
