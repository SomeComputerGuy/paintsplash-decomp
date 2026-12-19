#include "paintsplash.h"
#include "Class_100217F8.h"

static void func_021C7478(Class_100217F8* arg0)
{
    PAINTSPLASH_FUNC(0x021C7478, void, arg0);
    s32 temp_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x021C7320, gabi::ea(arg0));
    if (callRet0 != 0) {
        temp_r3 = (s32)arg0->field_0x98.get();
        if (temp_r3 != 0) {
            gabi::call<void>(0x021C8A4C, temp_r3);
        }
    }
}

VERIFY(0x021C7478, func_021C7478);
