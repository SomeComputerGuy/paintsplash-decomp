#include "paintsplash.h"
#include "Class_02258E14.h"

static void func_02258E14(Class_02258E14* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02258E14, void, arg0, arg1, arg2);
    s32 callRet0;

    arg0->field_0xC = (s32)(arg1);
    if (arg2 == 0) {
        callRet0 = gabi::call<s32>(0x02258DF0, arg1);
        gabi::store<s32>(gabi::ea(arg0) + 0x14, callRet0);
        return;
    }
    arg0->field_0x14 = (s32)(arg2);
}

VERIFY(0x02258E14, func_02258E14);
