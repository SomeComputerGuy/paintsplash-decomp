#include "paintsplash.h"
#include "Class_0212DE04.h"

static void func_0212E780(Class_0212DE04* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    PAINTSPLASH_FUNC(0x0212E780, void, arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    if ((s32)arg0->field_0x12.get() == 0) {
        gabi::call<s32>(0x0212E55C, gabi::ea(arg0), gabi::call<s32>(0x021EC508, arg1), arg2, arg3, arg4, arg5, arg6);
    }
}

VERIFY(0x0212E780, func_0212E780);
