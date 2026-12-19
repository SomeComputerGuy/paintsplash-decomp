#include "paintsplash.h"
#include "Class_100497D0.h"

static void func_02452208(Class_100497D0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02452208, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x34 = 0x100497D0;
        gabi::call<s32>(0x024521F4, (s32)arg0->field_0x80.get(), 3);
        gabi::call<s32>(0x025E05A0, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x02414164, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02452208, func_02452208);
