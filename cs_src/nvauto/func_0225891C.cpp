#include "paintsplash.h"
#include "Class_0225891C.h"

static void func_0225891C(Class_0225891C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0225891C, void, arg0, arg1);
    s32 temp_r4;

    temp_r4 = (s32)arg0->field_0x14.get();
    if (temp_r4 == 0 || gabi::call<s32>(0x02258834, gabi::ea(arg0), temp_r4) == 0) {
        gabi::call<void>(0x02258820, gabi::ea(arg0), 0);
    }
    gabi::call<void>(0x0225886C, gabi::ea(arg0), arg1);
}

VERIFY(0x0225891C, func_0225891C);
