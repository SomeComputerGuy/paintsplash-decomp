#include "paintsplash.h"
#include "Class_022A9200.h"

static void func_022A9B1C(Class_022A9200* arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022A9B1C, void, arg0, arg1, arg2, farg0);
    if (gabi::call<s32>(0x022A98A4, gabi::ea(arg0), (s32)arg0->field_0x38.get(), arg1, arg2, farg0) != 0) {
        arg0->field_0x48 = 3;
    }
    if ((s32)arg0->field_0x64.get() != 0) {
        arg0->field_0x48 = 0;
        gabi::call<s32>(0x022A94AC, gabi::ea(arg0));
    }
    gabi::call<s32>(0x022A9A4C, gabi::call<s32>(0x022A9A40, gabi::ea(arg0)), arg1);
}

VERIFY(0x022A9B1C, func_022A9B1C);
