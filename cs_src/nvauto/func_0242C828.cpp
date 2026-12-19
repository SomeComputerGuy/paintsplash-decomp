#include "paintsplash.h"
#include "Class_0242C828.h"

static void func_0242C828(Class_0242C828* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0242C828, void, arg0, arg1);
    if (arg1 <= (s32)arg0->field_0xB8.get()) {
        if (gabi::call<s32>(0x0242C660, gabi::ea(arg0), arg1) == 0) {
            gabi::call<s32>(0x0242C740, gabi::ea(arg0), arg1);
        }
    } else if (gabi::call<s32>(0x0242C740, gabi::ea(arg0), arg1) == 0) {
        gabi::call<s32>(0x0242C660, gabi::ea(arg0), arg1);
    }
}

VERIFY(0x0242C828, func_0242C828);
