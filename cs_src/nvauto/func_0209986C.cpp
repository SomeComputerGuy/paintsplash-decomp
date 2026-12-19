#include "paintsplash.h"
#include "Class_0209986C.h"

static s32 func_0209986C(Class_0209986C* arg0)
{
    PAINTSPLASH_FUNC(0x0209986C, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x0209986C, func_0209986C);
