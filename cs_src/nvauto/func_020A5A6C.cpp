#include "paintsplash.h"
#include "Class_020A5A6C.h"

static s32 func_020A5A6C(Class_020A5A6C* arg0)
{
    PAINTSPLASH_FUNC(0x020A5A6C, s32, arg0);
    s32 callRet0;

    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x0.get() + 0x4C), gabi::ea(arg0));
    if (callRet0 != 3) {
        return 0;
    }
    if (arg0->field_0x58.get() <= 0xB) {
        return gabi::ea(arg0) + 0x5C;
    }
    return (s32)arg0->field_0x5C.get();
}

VERIFY(0x020A5A6C, func_020A5A6C);
