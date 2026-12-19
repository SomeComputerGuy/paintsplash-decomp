#include "paintsplash.h"
#include "Class_0243417C.h"

static void func_0243417C(Class_0243417C* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0243417C, void, arg0, arg1, arg2);
    s32 temp_r3;

    if (gabi::load<s32>(arg2 + 0x10) != 0) {
        gabi::call<s32>(0x0243364C, gabi::ea(arg0));
    }
    temp_r3 = gabi::call<s32>(0x02433654, gabi::ea(arg0));
    gabi::store<s32>(arg2 + 0x10, temp_r3);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02432414, (s32)arg0->field_0x20.get(), temp_r3, gabi::load<s32>(arg2 + 4), gabi::load<s32>(arg2 + 0xC));
    }
}

VERIFY(0x0243417C, func_0243417C);
