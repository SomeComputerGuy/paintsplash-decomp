#include "paintsplash.h"
#include "Class_0223A634.h"

static s32 func_0223A634(Class_0223A634* arg0)
{
    PAINTSPLASH_FUNC(0x0223A634, s32, arg0);
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x025DDDF4);
    if (!(callRet0 & 0x10) && (s32)arg0->field_0x4C.get() == 1 && gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x34.get() + 0x1C), gabi::ea(arg0)) != 0) {
        gabi::call<void>(0x022355C8, gabi::ea(arg0));
    }
    return 1;
}

VERIFY(0x0223A634, func_0223A634);
