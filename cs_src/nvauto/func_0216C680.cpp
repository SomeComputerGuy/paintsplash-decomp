#include "paintsplash.h"
#include "Class_0216C680.h"

static void func_0216C680(Class_0216C680* arg0)
{
    PAINTSPLASH_FUNC(0x0216C680, void, arg0);
    if ((s32)arg0->field_0x471.get() != 0) {
        gabi::call<s32>(0x0216A568, (s32)arg0->field_0x448.get());
        gabi::call<s32>(0x0216A630, (s32)arg0->field_0x448.get());
    }
}

VERIFY(0x0216C680, func_0216C680);
