#include "paintsplash.h"
#include "Class_0269719C.h"

static s32 func_0269719C(Class_0269719C* arg0)
{
    PAINTSPLASH_FUNC(0x0269719C, s32, arg0);
    return (s32)arg0->field_0x1C.get();
}

VERIFY(0x0269719C, func_0269719C);
