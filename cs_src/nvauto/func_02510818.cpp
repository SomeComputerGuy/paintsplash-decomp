#include "paintsplash.h"
#include "Class_02510818.h"

static void func_02510818(Class_02510818* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02510818, void, arg0, arg1, arg2);
    s32 callRet0;

    if (arg1 != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x974.get() + 0x10C), gabi::ea(arg0), arg1, 0, 0);
        return;
    }
    callRet0 = gabi::call<s32>(0x0226449C, gabi::ea(arg0), arg2);
    if (callRet0 != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x974.get() + 0x10C), gabi::ea(arg0), arg2, 0, 0);
    }
}

VERIFY(0x02510818, func_02510818);
