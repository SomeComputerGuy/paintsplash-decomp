#include "paintsplash.h"
#include "Class_022DB558.h"

static void func_022DB558(Class_022DB558* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x022DB558, void, arg0, arg1, arg2, arg3);
    gabi::call<s32>(0x022619FC, gabi::ea(arg0), arg1, arg2, arg3);
    if (arg3 != 0 && (s32)arg0->field_0xA61.get() == 0) {
        gabi::call<s32>(0x022DA6F8, gabi::ea(arg0), 1);
    }
}

VERIFY(0x022DB558, func_022DB558);
