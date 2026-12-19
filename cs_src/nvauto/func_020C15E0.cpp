#include "paintsplash.h"
#include "Class_020C15E0.h"

static s32 func_020C15E0(Class_020C15E0* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020C15E0, s32, arg0, arg1, arg2);
    gabi::call<s32>(0x020B7760, gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(arg0) + 0xC, arg1);
    gabi::store<s8>(gabi::ea(arg0) + 2, (s8)1);
    gabi::store<s32>(gabi::ea(arg0) + 0x30, gabi::load<s32>(arg2 + 8));
    gabi::store<s32>(gabi::ea(arg0) + 0x10, gabi::call<s32>(0x020C1324, gabi::ea(arg0)));
    if ((s32)arg0->field_0x1.get() != 0 || (s32)arg0->field_0x0.get() != 0) {
        return -1;
    }
    return 0;
}

VERIFY(0x020C15E0, func_020C15E0);
