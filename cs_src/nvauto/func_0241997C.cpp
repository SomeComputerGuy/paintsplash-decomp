#include "paintsplash.h"
#include "Class_10044E4C.h"

static void func_0241997C(Class_10044E4C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0241997C, void, arg0, arg1);
    s32 temp_r3;

    if (gabi::ea(arg0) != 0) {
        temp_r3 = (s32)arg0->field_0x148.get();
        gabi::store<s32>(gabi::ea(arg0) + 0x14, 0x10044E4C);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x0274616C, temp_r3, -1, 0x110, 0x0241C828, 1);
            gabi::store<s32>(gabi::ea(arg0) + 0x150, 0);
            gabi::store<s32>(gabi::ea(arg0) + 0x148, 0);
        }
        gabi::call<s32>(0x0262F958, gabi::ea(arg0) + 0x20);
        gabi::call<s32>(0x0241987C, gabi::ea(arg0) + 0x118, 2);
        gabi::call<s32>(0x0262FB98, gabi::ea(arg0) + 0x20, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0241997C, func_0241997C);
