#include "paintsplash.h"
#include "Class_022DE354.h"

static void func_022DE354(Class_022DE354* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022DE354, void, arg0, arg1, arg2);
    if ((s32)arg0->field_0x98C.get() == 0) {
        arg0->field_0x98C = (s32)(gabi::call<s32>(0x021EEE30, arg1));
    }
    gabi::call<s32>(0x022DE2F8, gabi::ea(arg0));
    gabi::call<s32>(0x0226F4AC, gabi::ea(arg0) + 0x67C, 0x100335F8, 0, 0);
    gabi::call<s32>(0x02268484, gabi::ea(arg0), arg1, arg2);
}

VERIFY(0x022DE354, func_022DE354);
