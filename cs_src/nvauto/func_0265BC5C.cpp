#include "paintsplash.h"
#include "Class_0265BC5C.h"

static void func_0265BC5C(Class_0265BC5C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0265BC5C, void, arg0, arg1);
    s32 temp_r3;

    gabi::call<s32>(0x02672DE8, (s32)arg0->field_0x34.get(), 0);
    gabi::call<s32>(0x02657F68, gabi::ea(arg0), 0, 1);
    temp_r3 = (s32)arg0->field_0x30.get();
    if (arg1 != 0) {
        gabi::call<s32>(0x0264DFEC, temp_r3);
        return;
    }
    gabi::call<s32>(0x0264E038, temp_r3);
}

VERIFY(0x0265BC5C, func_0265BC5C);
