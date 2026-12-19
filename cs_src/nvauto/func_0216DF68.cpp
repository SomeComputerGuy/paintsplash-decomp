#include "paintsplash.h"
#include "Class_0216DF68.h"

static void func_0216DF68(Class_0216DF68* arg0)
{
    PAINTSPLASH_FUNC(0x0216DF68, void, arg0);
    if ((s32)arg0->field_0x10.get() == 1) {
        gabi::call<s32>(0x0216D144, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x10.get() == 2) {
        gabi::call<s32>(0x0216D290, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x10.get() == 3) {
        gabi::call<s32>(0x0216D8BC, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x10.get() == 4) {
        gabi::call<s32>(0x0216DEF4, gabi::ea(arg0));
    }
}

VERIFY(0x0216DF68, func_0216DF68);
