#include "paintsplash.h"
#include "Class_023391C0.h"

static void func_023391C0(Class_023391C0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023391C0, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::call<s32>(0x024140A0, (s32)arg0->field_0x0.get());
        gabi::call<s32>(0x024140A0, (s32)arg0->field_0x4.get());
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x023391C0, func_023391C0);
