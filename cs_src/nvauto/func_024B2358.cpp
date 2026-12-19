#include "paintsplash.h"
#include "Class_024B2358.h"

static s32 func_024B2358(Class_024B2358* arg0)
{
    PAINTSPLASH_FUNC(0x024B2358, s32, arg0);
    if (((s32)arg0->field_0x0.get() | (s32)arg0->field_0x4.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0)) != 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x024B2358, func_024B2358);
