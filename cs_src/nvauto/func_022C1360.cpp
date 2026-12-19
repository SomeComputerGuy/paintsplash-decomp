#include "paintsplash.h"
#include "Class_022C1360.h"

static s32 func_022C1360(Class_022C1360* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C1360, s32, arg0, arg1);
    if (gabi::call<s32>(0x022C586C, gabi::ea(arg0)) != 0) {
        return 0;
    }
    return gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x974.get() + 0x10C), gabi::ea(arg0), arg1, 0, 0);
}

VERIFY(0x022C1360, func_022C1360);
