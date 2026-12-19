#include "paintsplash.h"
#include "Class_02658EB0.h"

static void func_02658EB0(Class_02658EB0* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02658EB0, void, arg0, arg1, arg2);
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x026739E0, (s32)arg0->field_0x0.get(), arg2);
    gabi::call<void>(0x02661C2C, (s32)arg0->field_0x4.get(), arg1, gabi::load<s32>(arg0->field_0x8.get() + 0xC), callRet0, 0);
}

VERIFY(0x02658EB0, func_02658EB0);
