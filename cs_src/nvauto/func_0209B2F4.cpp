#include "paintsplash.h"
#include "Class_0209B2F4.h"

static s32 func_0209B2F4(Class_0209B2F4* arg0)
{
    PAINTSPLASH_FUNC(0x0209B2F4, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x0209B2F4, func_0209B2F4);
