#include "paintsplash.h"
#include "Class_022BC680.h"

static void func_022BC680(Class_022BC680* arg0)
{
    PAINTSPLASH_FUNC(0x022BC680, void, arg0);
    if ((s32)arg0->field_0x7849.get() != 0) {
        gabi::call<s32>(0x022BBA94, gabi::ea(arg0), 4, 0);
    }
    arg0->field_0x7954 = (s8)((s8)0);
}

VERIFY(0x022BC680, func_022BC680);
