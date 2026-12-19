#include "paintsplash.h"
#include "Class_0216C5E4.h"

static void func_0216C5E4(Class_0216C5E4* arg0)
{
    PAINTSPLASH_FUNC(0x0216C5E4, void, arg0);
    if ((s32)arg0->field_0x471.get() != 0) {
        gabi::call<s32>(0x0216A568, (s32)arg0->field_0x448.get());
        gabi::call<s32>(0x0216A630, (s32)arg0->field_0x448.get());
    }
    arg0->field_0x46F = (s8)((s8)0);
}

VERIFY(0x0216C5E4, func_0216C5E4);
