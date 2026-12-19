#include "paintsplash.h"
#include "Class_0209B560.h"

static s32 func_0209B560(Class_0209B560* arg0)
{
    PAINTSPLASH_FUNC(0x0209B560, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x0209B560, func_0209B560);
