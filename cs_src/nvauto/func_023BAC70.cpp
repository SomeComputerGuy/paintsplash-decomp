#include "paintsplash.h"
#include "Class_023BAC70.h"

static void func_023BAC70(Class_023BAC70* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023BAC70, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::call<s32>(0x0241406C, (s32)arg0->field_0x2C.get());
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x023BAC70, func_023BAC70);
