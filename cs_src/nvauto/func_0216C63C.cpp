#include "paintsplash.h"
#include "Class_0216C63C.h"

static void func_0216C63C(Class_0216C63C* arg0)
{
    PAINTSPLASH_FUNC(0x0216C63C, void, arg0);
    if ((s32)arg0->field_0x471.get() != 0) {
        gabi::call<s32>(0x0216C630, gabi::ea(arg0));
        gabi::call<s32>(0x0216A630, (s32)arg0->field_0x448.get());
    }
}

VERIFY(0x0216C63C, func_0216C63C);
