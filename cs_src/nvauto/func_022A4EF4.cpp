#include "paintsplash.h"
#include "Class_022A4EF4.h"

static s32 func_022A4EF4(Class_022A4EF4* arg0)
{
    PAINTSPLASH_FUNC(0x022A4EF4, s32, arg0);
    return (s32)arg0->field_0x14.get();
}

VERIFY(0x022A4EF4, func_022A4EF4);
